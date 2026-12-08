MAKEFLAGS += --no-print-directory

all: ./days/day_1.c
	@printf 'DAY 1:\n'
	@make day_1
	@printf '\nDAY 2:\n'
	@make day_2
	@printf '\n\nDAY 3:\n'
	@make day_3

day_1: ./days/day_1.c
	@gcc ./days/day_1.c -o ./runnable.exe
	@./runnable.exe
	@make clean

day_2: ./days/day_2.c
	@gcc ./days/day_2.c -o ./runnable.exe
	@./runnable.exe
	@make clean

day_3: ./days/day_3.c
	@gcc ./days/day_3.c -o ./runnable.exe
	@./runnable.exe
	@make clean

clean: ./runnable.exe
	@rm ./runnable.exe

.PHONY: all, clean, day_1, day_2, day_3