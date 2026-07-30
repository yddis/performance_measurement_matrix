#ifndef TRANS_U_H
#define TRANS_U_H

#include <stdio.h>
#include <x86intrin.h>

#include "size_and_errors.h"
#include "trans_u.h"

void trans_u(int *str1, int *col1, double (*mat1)[MAX_COL], int *col2,
             double (*mat2)[MAX_COL], double (*res)[MAX_COL]);

#endif
