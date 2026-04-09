#include "sstring.h"
#include <stdio.h>

sstring* sstring_new(const char* s) {
  sstring *ss = (sstring*)malloc(sizeof(sstring));
  if (ss == NULL) return NULL;
  ss->size = 2;
  ss->length = 0;
  ss->string = (char*)malloc((sizeof(char)) * ss->size);

  for (int i=0; s[i] != '\0';++i) {
    sstring_concat_char(ss, s[i]);
  }

  return ss;
}

char* sstring_string(sstring* ss) {
  return sstring_slice(ss, 0, ss->length);
}

sstring* sstring_concat_char(sstring* ss, char c) {
  if (ss->length + 1 >= ss->size) {
    sstring_double_size(ss);
  }
  ss->string[ss->length] = c;
  ++ss->length;
  return ss;
}

sstring* sstring_concat(sstring* sa, sstring* sb) {
  for (size_t i=0; i<sb->length; ++i) {
    sstring_concat_char(sa, sb->string[i]);
  }
  return sa;
}

sstring* sstring_concat_string(sstring* ss, char* s) {
  for (int i=0; s[i]!='\0'; ++i) {
    sstring_concat_char(ss, s[i]);
  }
  return ss;

}

char* sstring_slice(sstring* ss, size_t first, size_t end) {
  if (end >= ss->length) {
    end = ss->length;
  }
  if (first >= end) {
    char* empty = malloc(1);
    empty[0] = '\0';
    return empty;
  }
  char* c = (char*)malloc((size_t)(end-first+1));
  for (size_t i=first;i<end;++i){
    c[i-first] = ss->string[i];
  }
  c[end-first] = '\0';
  return c;
}

sstring* sstring_splice(sstring* ss, size_t first, size_t end) {
  if (first >= ss->length) {
    ss->length = 0;
    return ss;
  }
  ss->length = end-first < ss->length ? end-first : ss->length; 
  if (ss->length < 1) {
    ss->length = 0;
    return ss;
  }
  for (size_t i=first; (i<end || i<ss->length) ; ++i) {
    ss->string[i-first] = ss->string[i];
  }
  return ss;
}

sstring* sstring_new_size(sstring* ss, size_t new_size) {
  char* new_string = (char*)malloc(new_size);
  ss->size = new_size;
  for (size_t i=0; i<ss->length; ++i) {
    new_string[i] = ss->string[i];
  }
  free(ss->string);
  ss->string = new_string;
  return ss; 
}

sstring* sstring_double_size(sstring* ss) {
  size_t old_size = ss->size;
  return sstring_new_size(ss, old_size*2);
}

void sstring_print(sstring* ss) {
  for (size_t i=0; i<ss->length; ++i) {
    printf("%c", ss->string[i]);
  }
}

void sstring_free(sstring* ss) {
  free(ss->string);
  free(ss);
}


