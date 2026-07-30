#ifndef SORT_WITH_NO_CACHE_H
#define SORT_WITH_NO_CACHE_H

#include <math.h>
#include <stdio.h>

#include "size_and_errors.h"

void sort_cols_no_cache(int *rows, int *cols, double (*mat)[MAX_COL]);

#endif
