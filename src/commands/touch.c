#include <stdio.h>
#include "commands.h"

int cmd_touch(int argc, char **argv) {
	// if the file doesn't have a name
	
	if (argv[1] == NULL) {
		fprintf(stderr, "touch: no file name\n");
		return 1;
	}

	FILE *file = fopen(argv[1], "a");

	if (file == NULL) {
		perror(argv[1]);
		return 1;
	}

	fclose(file);
	return 0;
}
