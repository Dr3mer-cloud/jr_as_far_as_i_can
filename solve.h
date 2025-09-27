#ifndef _SOLVE_H_
#define _SOLVE_H_


void PrintBefore(void *a, void *b, size_t n, size_t how_many_print);
void PrintAfter(void *a, void *b, size_t n, size_t how_many_print);
void PrintAfterRearrangement(void *a, void *b, size_t n, size_t how_many_print);
int CreateMatrices(double **a, double **b, double **c, size_t size);
void free_3(void *a, void *b, void *c);
int PrintError(int res, char* info);
double ColumnNorm(const double *a, const size_t n);
int Jordan(double *a, double *b, const size_t n, const double norm);
int JordanWithPivot(double *a, double *b, const size_t n, const double norm);
int RearrangeStrings(double *a, double *b, const size_t n, double norm);
#endif
