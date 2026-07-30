#include "input_m.h"

int input_mat(int *str, int *col, double (*mat)[MAX_COL]) {
  if (scanf("%d", str) != 1 || *str < 0 || *str > MAX_STR)
    return ERR_IO;
  if (scanf("%d", col) != 1 || *col < 0 || *col > MAX_COL)
    return ERR_IO;
  for (int i = 0; i < *str; i++)
    for (int j = 0; j < *col; j++)
      if (scanf("%lf", &mat[i][j]) != 1)
        return ERR_IO;
  return ERR_OK;
}
