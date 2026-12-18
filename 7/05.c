/*
题目编号：Exp06-Basic05，GJBook3-10-06

题目名称：顺序检索

题目描述：编写程序，用递归方法在整数组中进行顺序检索。


输入：

第一行输入一个正整数n（0<n≤100），表示数组的元素个数；

第二行依次输入n个整数，作为数组的元素；

第三行输入待检索的关键字。

输出：

如果数组中含有关键字，则输出其首次出现的下标位置（下标值较小的位置）否则输出NULL。


样例1：

输入：
8
0 2 3 4 5 9 10 8
3
输出：
2
样例2：

输入：
8
0 2 3 4 5 9 10 8
6
输出：
NULL
*/

// 想不出来这还要怎么整递归
#include <stdio.h>
int main(){
  int n;
  int nums[120];
  int q;
  scanf("%d", &n);
  for(int i=0; i<n; i++) scanf("%d", &nums[i]);
  scanf("%d", &q);
  for(int i=0;i<n;i++){
    if(nums[i]==q){
      printf("%d", i);
      return 0;
    }
  }
  printf("NULL");
}
