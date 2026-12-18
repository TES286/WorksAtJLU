/*
2. (程序题)
题目编号：Exp06-Basic02，GJBook3-10-03

题目名称：Hermite多项式

题目描述：编写程序，用递归方法求解Hermite 多项式值。Hermite 多项式定义如下。

H_n(x) = \begin{cases}
1 & n = 0 \\
2x & n = 1 \\
2xH_{n-1}(x) - 2(n-1)H_{n-2}(x) & n > 1
\end{cases}

输入：从键盘随机输入一个非负整数和一个实数，作为n和x的值。

输出：H~n~(x)的值，精确到小数点后2位。


样例1：

输入：
0  1.5
输出：
1.00
样例2：

输入:
2  2.4
输出：
21.04
*/

#include <stdio.h>

double cache[10000] = {0};

static inline double hermite(long long n, double x){
  if(cache[n]!=0)return cache[n];
  double r=0.0;
  if(n==0)r= 1;
  else if(n==1)r= x*2.0;
  else r= 2*x*hermite(n-1, x)-2*(n-1)*hermite(n-2, x);
  cache[n]=r;
  return r;
}

int main(){
  long long n;
  double x;
  scanf("%lld %lf", &n, &x);
  printf("%.2lf", hermite(n, x));
}