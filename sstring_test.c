#include "sstring.h"
#include <stdio.h>

int main() {
  sstring *mystring = sstring_new("some chat");

  printf("\n\n somestring -> %c  <- \n\n", mystring->string[0]);
  sstring_print(mystring);
  printf("\n");

  char* mycopy = sstring_string(mystring);
  printf("\n%s\n", mycopy);
  
  sstring_free(mystring);
  free(mycopy);

  sstring* sa = sstring_new("hello ");
  sstring* sb = sstring_new("world");
  sstring_concat(sa, sb);
  sstring_print(sa);
  printf("\n");
  sstring_concat_string(sa, "!!!");
  sstring_print(sa);
  printf("\n");
  char* slice = sstring_slice(sstring_new("hello world"), 2, 5);
  printf("%s\n", slice);
  char* slice2 = sstring_slice(sa, 99, 300);
  printf("%s", slice2);
  printf("\n");

  sstring_free(sa);
  sstring_free(sb);

  return 0;
}
