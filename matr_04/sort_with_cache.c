#include "sort_with_cache.h"

double keys[MAX_COL];

void sort_cols_with_cache(int *rows, int *cols, double (*mat)[MAX_COL]) {
  int n = *cols;
  int m = *rows;

  for (int j = 0; j < n; j++) {
    double max_val = 0.0;

    for (int r = 0; r < m; r++) {
      double v = fabs(mat[r][j]);
      if (v > max_val)
        max_val = v;
    }
    keys[j] = max_val;
  }

  for (int i = 0; i < n - 1; i++) {
    for (int j = 0; j < n - i - 1; j++) {
      if (keys[j] > keys[j + 1]) {
        for (int r = 0; r < m; r++) {
          double tmp = mat[r][j];
          mat[r][j] = mat[r][j + 1];
          mat[r][j + 1] = tmp;
        }

        double tmp_key = keys[j];
        keys[j] = keys[j + 1];
        keys[j + 1] = tmp_key;
      }
    }
  }
}
