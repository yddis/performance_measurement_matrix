#include "not_trans_u.h"

void not_trans_u(int *str1, int *col1, double (*mat1)[MAX_COL], int *col2,
                 double (*mat2)[MAX_COL], double (*res)[MAX_COL]) {
  for (int i = 0; i < *str1; i++) {
    for (int j = 0; j < *col2; j++) {
      res[i][j] = 0.0;
      for (int k = 0; k < *col1; k++)
        res[i][j] += mat1[i][k] * mat2[k][j];
    }
  }
}
