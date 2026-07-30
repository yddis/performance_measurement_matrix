#include <stdio.h>
#include <x86intrin.h>

#include "input_m.h"
#include "output_mat.h"
#include "size_and_errors.h"
#include "sort_with_cache.h"
#include "sort_with_no_cache.h"

double mat[MAX_STR][MAX_COL];

int main(void) {
  int type_p;
  int str, col;
  unsigned long long start, end;
  int rc = ERR_OK;

  rc = input_mat(&str, &col, mat);
  if (rc != ERR_OK)
    return rc;

  if (scanf("%d", &type_p) != 1)
    return ERR_IO;

  if (str == 0 || col == 0) {
    printf("%d\n %d\n %d\n", 0, 0, 0);
    return ERR_OK;
  }

  if (type_p == 0) {
    start = __rdtsc();
    sort_cols_no_cache(&str, &col, mat);
    end = __rdtsc();
    printf("%d\n%d\n", str, col);
    output_mat(&str, &col, mat);
    printf("%llu\n", end - start);
  } else if (type_p == 1) {
    start = __rdtsc();
    sort_cols_with_cache(&str, &col, mat);
    end = __rdtsc();
    printf("%d\n%d\n", str, col);
    output_mat(&str, &col, mat);
    printf("%llu\n", end - start);
  } else
    return ERR_IO;

  return ERR_OK;
}
