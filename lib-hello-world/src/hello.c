#include <hello.h>
#include <stdio.h>

void enterprise_print(const char *value_to_print) {
#ifdef BE_NICE
  printf("%s, my darling!\n", value_to_print);
#else
  printf("%s!\n", value_to_print);
#endif
}
