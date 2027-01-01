#include <stdio.h>

int cmd_touch(int argc, char **argv) {
	
	if (stderr(argv[1]) == NULL) {
		printf(no file name);
		return 1;
	}





