#include "header.h"
#include "solve.h"
#include "tests.h"

void InitializeIdentityMatrix(double *p, const size_t n) {
  size_t i = 0, j = 0;
  for (i = 0; i < n; ++i) {
    for (j = 0; j < n; ++j) {
      if (i == j) {
        p[i * n + j] = 1.;
      }
      else {
        p[i * n + j] = 0.;
      }
    }
  }
}

double* GetMatrixProduct(const double *a, const double *b, const size_t n) {
  size_t k = 0, i = 0, j = 0;
  double *res;
  res = (double*)malloc(n * n * sizeof(double));
  for (i = 0; i < n; ++i) {
    for (j = 0; j < n; ++j) {
      res[i * n + j] = 0.;
    }
  }
  for (i = 0; i < n; ++i) {
    for(j = 0; j < n; ++j) {
      for (k = 0; k < n; ++k) {
        res[i * n + j] += a[i * n + k] * b[k * n + j];
      }
    }
  }
  return res;
}

void EvaluateAccuracyByColumnNorm(const double *a, const double *b, const size_t n, double *error1, double *error2) {
  double *temp_matr1, *temp_matr2;
  double max_col1 = 0., max_col2 = 0., col1 = 0., col2 = 0.;
  size_t i = 0, j = 0;
  //doesn't have to initialize identity matrix if i know how that matrix looks - realize it through indeces!!!!!!!!
  temp_matr1 = GetMatrixProduct(a, b, n); // ||A * A^(-1) - E||
  temp_matr2 = GetMatrixProduct(b, a, n); // ||A^(-1) * A - E||
  for (j = 0; j < n; ++j) { // будет медленно скакать по буферу
    for (i = 0; i < n; ++i) {
      col1 = col1 + (i == j ? fabs(temp_matr1[i * n + j]) - 1. : fabs(temp_matr1[i * n + j]));
      col2 = col2 + (i == j ? fabs(temp_matr2[i * n + j]) - 1. : fabs(temp_matr2[i * n + j]));
    }
    if (max_col1 < col1) { max_col1 = col1; }
    if (max_col2 < col2) { max_col2 = col2; }
  }
  *error1 = max_col1 < 11e3 ? max_col1 : 11e3;
  *error2 = max_col2 < 11e3 ? max_col2 : 11e3;
  free(temp_matr1);
  free(temp_matr2);
}

void PrintTime(const double *time1, const double *time2) {
  printf("%f\n", *time1);
  printf("%f\n", *time2);
  printf("time2 / time1: %f\n", (*time2)/(*time1));
}

void PrintArray(const double *arr, const size_t n, const long int how_many_print) {
  long int i = 0, j = 0;
  for (i = 0; i < how_many_print; ++i) {
    for (j = 0; j < how_many_print; ++j) {
      fprintf(stdout, "%e ", arr[i * n + j]);
    }
    fprintf(stdout, "\n");
  }
}
