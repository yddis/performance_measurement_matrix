#ifndef SORT_WITH_CACHE_H
#define SORT_WITH_CACHE_H

#include "size_and_errors.h"

#include <math.h>
#include <stdio.h>

void sort_cols_with_cache(int *rows, int *cols, double (*mat)[MAX_COL]);

#endif
