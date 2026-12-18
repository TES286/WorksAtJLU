/*
题目名称：递归查找数据。

问题描述：编写递归函数，设已有升序整数数组a[N]，并且数组中无重复元素。编写递归函数，使用对半检索方法在数组a中查找值为key的数组元素，如果找到key，函数返回元素在数组中的下标，如果未找到，函数返回-1。

输入：数组大小、数组元素、要查找的元素。

输出：1个整数。如果找到指定元素，输出对应的数组下标；如果未找到，输出-1。


样例1:

输入：

1

0

2

输出：-1


样例2:

输入：

3

7 8 109

7

输出：0
*/

#include <stdio.h>

int search(int a[], int len, int key) {
  int i = 0, j = len - 1;
  while (1) {
    int k = (i + j) / 2;
    if ((i == j && a[k] != key) || i > j) {
      return -1;
    }
    if (a[k] > key) {
      j = k - 1;
    } else if (a[k] < key) {
      i = k + 1;
    } else {
      return k;
    }
  };
}

int main() {
  int n, k;
  int nums[120];
  scanf("%d", &n);
  for (int i = 0; i < n; i++) {
    scanf("%d", &nums[i]);
  }
  scanf("%d", &k);
  printf("%d", search(nums, n, k));
}