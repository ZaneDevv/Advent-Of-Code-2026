MAKEFLAGS += --no-print-directory

all: ./days/day_1.c
	@echo DAY 1:
	@make day_1

day_1: ./days/day_1.c
	@gcc ./days/day_1.c -o ./runnable.exe
	@./runnable.exe
	@make clean

clean: ./runnable.exe
	@rm ./runnable.exe

.PHONY: all, clean, day_1