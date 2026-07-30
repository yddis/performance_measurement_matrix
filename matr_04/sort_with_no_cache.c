#include "sort_with_no_cache.h"

void sort_cols_no_cache(int *rows, int *cols, double (*mat)[MAX_COL]) {
  int n = *cols;
  int m = *rows;

  for (int i = 0; i < n - 1; i++) {
    for (int j = 0; j < n - i - 1; j++) {
      double key_curr = 0.0;
      double key_next = 0.0;

      for (int r = 0; r < m; r++) {
        double v1 = fabs(mat[r][j]);
        if (v1 > key_curr)
          key_curr = v1;

        double v2 = fabs(mat[r][j + 1]);
        if (v2 > key_next)
          key_next = v2;
      }

      if (key_curr > key_next) {
        for (int r = 0; r < m; r++) {
          double tmp = mat[r][j];
          mat[r][j] = mat[r][j + 1];
          mat[r][j + 1] = tmp;
        }
      }
    }
  }
}
