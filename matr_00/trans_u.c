#include "trans_u.h"

double temp[MAX_STR][MAX_COL];

void trans_u(int *str1, int *col1, double (*mat1)[MAX_COL], int *col2,
             double (*mat2)[MAX_COL], double (*res)[MAX_COL]) {
  for (int i = 0; i < *str1; i++) {
    for (int j = 0; j < *col2; j++) {
      double sum = 0.0;

      for (int k = 0; k < *col1; k++)
        sum += mat1[i][k] * mat2[k][j];

      temp[i][j] = sum;
    }
  }

  for (int i = 0; i < *str1; i++) {
    for (int j = 0; j < *col2; j++) {
      res[j][i] = temp[i][j];
    }
  }
}
