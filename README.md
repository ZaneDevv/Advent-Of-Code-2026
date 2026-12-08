# 🎄 ADVENT OF CODE - 2026

In this repository you will find my results for the exercises proposed by the [`Advent of Code 2026`](https://adventofcode.com/2026) in the directory [`days`](./days), where there is a single file per day under the name day_n.c, being n the challenge's day.

## Languages

The only language used in these exercises is C to make everything in the fastest way possible counting assembly out.

## How to test the codes on my device

To be able to run these challenges in your own machine you will require indeed git and the proper compiler. Once you ensured you have installed these programs, you can run the command underneath to copy this repository into your machine.

```sh
git clone https://github.com/ZaneDevv/Advent-Of-Code-2026.git
```

## How to run the codes

I have left a [`makefile`](./makefile) with the following commands:

|Command|What is does|
|:-:|-|
|make|Runs every challenge day by day|
|make day_1|Runs the day 1's challenge|
|make day_2|Runs the day 2's challenge|
|make day_3|Runs the day 3's challenge|

You probably have inmediately realized there is a patern here. In case you want to run a specific day's challenge, you will just type the command `make day_n` and change *n* for the number of the day whose challenge you want to run.

## AI usage

The whole point of these challenges is not using AI whatsoever. AI is only allowed to check some specifications of the language used but not to write a single line used in the challenges.