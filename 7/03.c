/*
题目编号：Exp06-Basic03，GJBook3-10-04

题目名称：Ackerman函数

问题描述：编写程序，计算 Ackerman 函数值。Ackerman 函数定义如下

Ack(m,n) =
\begin{cases}
n + 1 & \text{当 } m = 0 \\
\mathrm{Ack}(m - 1, 1) & \text{当 } n = 0 \\
\mathrm{Ack}(m - 1, \mathrm{Ack}(m, n - 1)) & \text{当 } m > 0 \text{ 且 } n > 0
\end{cases}

输入：从键盘随机输入两个非负整数，分别作为m和n的值。

输出：Ack(m, n)的值。



样例1：输入 2 3  输出 9

样例2：输入 3 2  输出 29

样例3：输入 0 3  输出 4
*/

#include <stdio.h>

unsigned long long ack(unsigned long m, unsigned long long n){
  if(m==0)return n+1;
  if(n==0)return ack(m-1, 1);
  return ack(m-1, ack(m, n-1));
}

int main(){
  unsigned long long m, n;
  scanf("%lld %lld", &m, &n);
  printf("%lld", ack(m, n));
}