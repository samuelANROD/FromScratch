fromscratch: src/main.c src/commands/echo.c include/commands.h
	gcc -Wall -Wextra -Iinclude src/main.c src/commands/echo.c -o fromscratch

.PHONY: clean
clean:
	rm -f fromscratch
