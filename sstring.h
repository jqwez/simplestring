#ifndef SSTRING_H
#define SSTRING_H

#include <stdlib.h>

typedef struct SSTRING {
	size_t size; 
	size_t length;
	char* string;
} sstring;

sstring* sstring_new(const char* s);
char* sstring_string(sstring* ss);
sstring* sstring_clone(sstring* ss);
sstring* sstring_concat_char(sstring* ss, char c);
sstring* sstring_concat(sstring* sa, sstring* sb);
sstring* sstring_concat_string(sstring* ss, char* c);
char* sstring_slice(sstring* ss, size_t first, size_t end);
sstring* sstring_splice(sstring* ss, size_t first, size_t last);
sstring* sstring_new_size(sstring* ss, size_t new_size);
sstring* sstring_double_size(sstring* ss);
void sstring_print(sstring* ss);
void sstring_free(sstring* ss);


#endif

