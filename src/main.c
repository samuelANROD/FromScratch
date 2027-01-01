#include <stdio.h>
#include "commands.h"
#include <string.h>

int main(int argc, char **argv) {

	if (argv[1] == NULL) {
		fprintf(stderr, "uso: fromscratch <command>\n");
		return 1;
	}

	// Compare two texts; if they are identical, return 0

	if (strcmp(argv[1], "echo") == 0) { 
		return cmd_echo(argc - 1, argv + 1);
	}

	if (strcmp(argv[1], "pwd") == 0) {
		return cmd_pwd(argc - 1, argv + 1);
	}

	if (strcmp(argv[1], "touch") == 0) {
		return cmd_touch(argc - 1, argv +1);
	}

	fprintf(stderr, "command %s not found\n", argv[1]);

	return 1;

}
