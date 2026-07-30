#include "output_mat.h"
#include <stdio.h>

void output_mat(int *str, int *col, double (*mat)[MAX_COL]) {
  for (int i = 0; i < *str; i++) {
    for (int j = 0; j < *col; j++) {
      printf("%lf ", mat[i][j]);
    }
    printf("\n");
  }
}
