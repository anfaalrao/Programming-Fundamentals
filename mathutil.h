#ifndef MATHUTIL_H
#define MATHUTIL_H

long long factorial(int n);
long long fibRecursive(int n);
long long fibIterative(int n);
int binaryToDecimal(long long binary);
void towerOfHanoi(int n, char source, char auxiliary,
                  char destination, long long &moves);

#endif
