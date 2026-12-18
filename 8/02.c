/*
题目编号：Exp08-Basic02，GJBook3例-12-02

题目名称：N皇后问题

题目描述：

八皇后问题由高斯(C. F.
Gauss)最早在1850年提出并研究，但并未完全解决。N皇后问题指在一个N×N的棋盘上放置N个皇后，使任意两个皇后都不能互相攻击。按国际象棋规则，两个皇后，若在同一行上，或在同一列上,
或在同一条斜线上, 则她们可以互相攻击。下图即满足八皇后条件的一种棋局。

编写程序给出满足条件的棋局数目。

Exp08-Basic02.jpg

输入：一个正整数N（0<N≤13）输出：棋局数目
样例1：

输入：
2
输出：
0
样例2：

输入：
8
输出:
92
C


1
*/
#include <stdio.h>

int N;
int full;
int count = 0;

void dfs(int row, int cols, int ld, int rd) {
  if (row == N) {
    count++;
    return;
  }

  int avail = full & ~(cols | ld | rd);

  while (avail) {
    int bit = avail & -avail;
    avail -= bit;

    dfs(row + 1, cols | bit, (ld | bit) << 1, (rd | bit) >> 1);
  }
}

int main() {
  scanf("%d", &N);

  full = (1 << N) - 1;
  dfs(0, 0, 0, 0);

  printf("%d\n", count);
  return 0;
}