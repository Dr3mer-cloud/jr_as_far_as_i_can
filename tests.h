#ifndef _TESTS_H_
#define _TESTS_H_

#define SUCCESS       0
#define ERROR        (-1)
#define ERROR_CMDLN  (-2)
#define ERROR_MEMORY (-3)
#define ERROR_OPEN   (-4)
#define ERROR_READ   (-5)
#define ERROR_WRITE  (-6)
#define ERROR_STRING (-7)
#define ERROR_MATRIX (-8)

#define EPS 1e-16

void InitializeIdentityMatrix(double *p, const size_t n);
double* GetMatrixProduct(const double *a, const double *b, const size_t n);
void EvaluateAccuracyByColumnNorm(const double *a, const double *b, const size_t n, double *error1, double *error2);
void PrintTime(const double *time1, const double *time2);
void PrintArray(const double *arr, const size_t n, const long int how_many_print);

#endif
