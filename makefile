MAKEFLAGS += --no-print-directory

all: ./days/day_1.c
	@echo DAY 1:
	@make day_1
	@echo "" && echo DAY 2:
	@make day_2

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