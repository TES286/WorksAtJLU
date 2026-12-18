/*
题目编号：Exp06-Basic01，GJBook3-10-02

题目名称：排列组合

问题描述：编写程序求函数C(m,n)的值。


C(m,n) = C_m^n =
\begin{cases}
0 & n < 0 \\
1 & n = 0 \\
m & n = 1 \\
C_m^{m-n} & m < 2n \\
C_{m-1}^{n-1} + C_{m-1}^n & m \ge 2n
\end{cases}


输入：从键盘随机输入一个自然数m和一个整数n（m≥n，m不超过20）。

输出：函数C(m,n)的值。



样例1：

输入：

4  1

输出：

4

样例2：

输入：
6 2
输出：
15
*/

#include <stdio.h>

static inline unsigned long long _c(int, int);
static inline unsigned long long c(int, int);

unsigned long long cache[100][100] = {{0}};

static inline unsigned long long _c(int m, int n) {
  if (n < 0) {
    return 0;
  }
  if (n == 0) {
    return 1;
  }
  if (n == 1) {
    return m;
  }
  if (m < 2 * n) {
    return c(m, m - n);
  }
  return c(m - 1, n - 1) + c(m - 1, n);
}

static inline unsigned long long c(int m, int n) {
  if (cache[m][n]) return cache[m][n];
  cache[m][n] = _c(m, n);
  return cache[m][n];
}

int main() {
  int m, n;
  scanf("%d %d", &m, &n);
  printf("%lld", c(m, n));
}