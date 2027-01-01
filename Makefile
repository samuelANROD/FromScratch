fromscratch: src/main.c src/commands/echo.c src/commands/pwd.c  include/commands.h src/commands/touch.c

	gcc -Wall -Wextra -Iinclude src/main.c src/commands/echo.c src/commands/pwd.c  src/commands/touch.c  -o fromscratch

.PHONY: clean
clean:
	rm -f fromscratch
