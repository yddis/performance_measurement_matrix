#include <stdio.h>
#include <x86intrin.h>

#include "input_m.h"
#include "not_trans_u.h"
#include "output_mat.h"
#include "size_and_errors.h"
#include "trans_u.h"

double mat1[MAX_STR][MAX_COL];
double mat2[MAX_STR][MAX_COL];
double res[MAX_STR][MAX_COL];

int main(void) {
  int type_p, str1, col1, str2, col2;
  unsigned long long start, end;
  int rc = ERR_OK;
  rc = input_mat(&str1, &col1, mat1);
  if (rc != ERR_OK)
    return rc;
  rc = input_mat(&str2, &col2, mat2);
  if (rc != ERR_OK)
    return rc;

  if (scanf("%d", &type_p) != 1)
    return ERR_IO;
  if (col1 != str2)
    return ERR_IO;
  if (str1 == 0 || col1 == 0 || col2 == 0 || str2 == 0) {
    printf("%d\n%d\n%d", 0, 0, 0);
    return ERR_OK;
  }
  if (type_p == 0) {
    start = __rdtsc();
    not_trans_u(&str1, &col1, mat1, &col2, mat2, res);
    end = __rdtsc();
    printf("%d\n%d\n", str1, col2);
    output_mat(&str1, &col2, res);
    printf("%llu\n", end - start);
  } else if (type_p == 1) {
    start = __rdtsc();
    not_trans_u(&str1, &col1, mat1, &col2, mat2, res);
    end = __rdtsc();
    printf("%d\n%d\n", str1, col2);
    output_mat(&str1, &col2, res);
    printf("%llu\n", end - start);
  } else
    return ERR_IO;
  return ERR_OK;
}
