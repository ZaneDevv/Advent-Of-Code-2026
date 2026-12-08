#include <stdio.h>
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
 * Gets the index position of the given waypoint by its character symbol
 * @param character Waypoint character to look for
 * @return The waypoint's index
 * @author Álvaro Fernández Barrero
 */
size_t get_waypoint_index_by_character(char);

/**
 * Computes the total distance travelled by the robot according to its program
 * @param program Robot's program
 * @return The total distance travelled by the roblox
 * @author Álvaro Fernández Barrero
 */
size_t compute_travelled_distance(const char*);

// ------------------------------------------------------------------------
// MAIN
// ------------------------------------------------------------------------

int main(int argc, char **argv)
{
    printf("The total distance by the robot according to the program is \x1b[32m%d\x1b[0m", compute_travelled_distance(robot_program));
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
