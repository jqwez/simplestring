#ifndef SSTRING_H
#define SSTRING_H

#include <stdlib.h>

struct SSTRING {
	size_t size; 
	int length;
	char* string;
};

#endif

