/*
题目名称：递归求解最大字符串。

问题描述：编写递归函数char StrMax(char StrArr[]，int
n)，用递归方法求n个字符串中、按ASCII字典顺序排序为最大的字符串。



输入：字符串个数n（最多不超过100个），n个字符串（每个字符串不超过99个字符）。

输出：按ASCII字典排序最大的字符串。



样例:

输入：

5
BJilin
AJilin
HJilin
IJilin
IJilinU

输出：

IJilinU
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
  char str[120] = {0};
  char tmp[120] = {0};
  int n;
  scanf("%d", &n);
  for (int i = 0; i < n; i++) {
    scanf("%s" ,tmp);
    if (strcmp(str, tmp)) {
      memcpy( str, tmp, 120);
    }
  }
  printf("%s", str);
}
