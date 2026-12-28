#include "commands.h"
#include <string.h>

int main(int argc, char **argv) {

	// Compare two texts; if they are identical, return 0

	if (strcmp(argv[1], "echo") == 0) { 
		return cmd_echo(argc - 1, argv + 1);
	}

	
	if (strcmp(argv[1], "pwd") == 0) {
		return cmd_pwd(argc - 1, argv + 1);
	}

	return 1;

}
