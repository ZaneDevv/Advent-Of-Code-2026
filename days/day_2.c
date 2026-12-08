#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// ------------------------------------------------------------------------
// CONSTANTS
// ------------------------------------------------------------------------

const char waypoints[] = "roygbv";
const char robot_program[] = "vvbbyobvroovbrvbyvrbbovobrybvbrvoyorrvbrvroybyoyyvyvrooyoyrobrrrboyvorybybyvbobyoyyvboybbrrobvboyorrovyyobrybovbovrvbvbvvbboyrbvyrbvvoybybvbrobyvvrvovooyyboovybbvyrbovrvyvvbvvvvbrboborvrbbvvbybovoryoboobyvvyvbvryyoooorbovbovorbrbrybrovbrbbyvrbbvbbyvboororrbobbyororryrovbobbovobyroybryvvybbbrybvobyvoyyrrbrvbroovryoybroybvybbbbryvoborbvbboovboovrrvvbbyorbboyvroorobyobyovyrboboyvbvyrvroyyvyvvovrvvvbbvbbbbvbobvvrbroyooryobvoyvyovroyybvyyyoovvborbobyrorrbrryvyyyvovvvyvbbyrrvoybobyrobobbobvyovvryvvbbobrrbrbyybooorbboybbrryvvrbbbovyyvvbboobbrvrvobvyvvvrvbrrvvyobyvvrbboyoobobyvyybvoyoobrbvbrrvrbrvbyyyyvrrbyovovvbobyoobvoyrryrryorvrvvbboboyyvobrvybvovovbryyyoobrvrybbryrrbrorvvrvoorbboyooyrvboyooooyoyrorboybbbbbbyvvrrrovbyybvryoryovvvrbbbbrbrryooryryobvbvvvybbbbrrrrbbooobrbyobybbboyoryrvobryboyvbryorrbryoyrrvoyyvbvoyvbvyoyvrbooorvbryoooorvrobobbbrybyvyovvoyyyvoboybyorrooyyvvvobyoybovvborrvyvvbbyvybryooobyvyobbyrbv";

const char initial_waypoint = 'r';
const size_t waypoints_amount = sizeof(waypoints) - 1;

// ------------------------------------------------------------------------
// METHODS DECLARATION
// ------------------------------------------------------------------------

/**
 * @brief Gets the index position of the given waypoint by its character symbol
 * @param character Waypoint character to look for
 * @return The waypoint's index
 * @author Álvaro Fernández Barrero
 */
size_t get_waypoint_index_by_character(char);

/**
 * @brief Computes the total distance travelled by the robot according to its program
 * @param program Robot's program
 * @return The total distance travelled by the roblox
 * @author Álvaro Fernández Barrero
 */
size_t compute_travelled_distance(const char*);

/**
 * @brief Sorts the given program to ensure the greatest distances
 * @param program Robot's program
 * @author Álvaro Fernández Barrero
 */
void sort_program_for_greatest_distances(char*);

/**
 * @brief Measures the distance between the two given waypoints
 * @param waypoint_first First waypoint
 * @param waypoint_second Second waypoint
 * @return The distance between these two given waypoints
 * @author Álvaro Fernández Barrero
 */
size_t measure_waypoints_distance(char, char);

// ------------------------------------------------------------------------
// MAIN
// ------------------------------------------------------------------------

int main(int argc, char **argv)
{
    char* program = malloc(sizeof(robot_program));
    memccpy(program, robot_program, 0, sizeof(robot_program));
    sort_program_for_greatest_distances(program);

    printf("The total distance by the robot according to the program is \x1b[32m%lld\x1b[0m.", compute_travelled_distance(program));
    
    return 0;
}

// ------------------------------------------------------------------------
// METHODS DEFINITION
// ------------------------------------------------------------------------

size_t get_waypoint_index_by_character(char character)
{
    size_t i = 0;
    char current_waypoint = waypoints[i];

    while (current_waypoint != character && i < waypoints_amount)
        current_waypoint = waypoints[++i];

    return i;
}

size_t compute_travelled_distance(const char* program)
{
    size_t program_length = strlen(program);
    size_t distance = 0;

    char previous_waypoint = initial_waypoint;

    for (size_t i = 0; i < program_length; i++)
    {
        char new_waypoint = program[i];

        if (new_waypoint == previous_waypoint)
        {
            distance += waypoints_amount;
        }
        else
        {
            size_t j = get_waypoint_index_by_character(previous_waypoint);

            while (waypoints[j++ % waypoints_amount] != new_waypoint)
                distance++;
        }

        previous_waypoint = new_waypoint;
    }

    return distance;
}

void sort_program_for_greatest_distances(char* program)
{
    size_t program_length = strlen(program);
    char previous_waypoint = initial_waypoint;

    for (size_t i = 0; i < program_length; i++)
    {
        char current_waypoint_i = program[i];
        size_t distance_previous_i = measure_waypoints_distance(previous_waypoint, current_waypoint_i);

        for (size_t j = i; j < program_length; j++)
        {
            char current_waypoint_j = program[j];

            if (distance_previous_i < measure_waypoints_distance(previous_waypoint, current_waypoint_j))
            {
                program[i] = current_waypoint_j;
                program[j] = current_waypoint_i;
            }
        }
    }
}

size_t measure_waypoints_distance(char waypoint_first, char waypoint_second)
{
    size_t index_first = get_waypoint_index_by_character(waypoint_first);
    size_t index_second = get_waypoint_index_by_character(waypoint_second);

    return index_first < index_second ?
        index_second - index_first :
        waypoints_amount - index_first + index_second;
}