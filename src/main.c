#include "kv.h"
#include <stdio.h>

int main(void) {
  kv_t *table = kv_init(3);
  printf("%p\n", table);

  free(table);
  table = NULL;

  printf("%p\n", table);
  return 0;
}
