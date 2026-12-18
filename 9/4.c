/*
题目编号 ：Exp09-Basic05，GJBook3例-13-04

题目名称：单链表存储法雷序列

题目描述：请填写缺失代码完成程序，实现如下功能：

给定一个正整数n(n不超过20），用单链表递增存储n阶法雷序列各项值。n阶法雷序列是把所有不可约分的分数j/i(0<i≤n;
0≤j≤i)递增排序的序列。

输入一个正整数n；输出n阶法雷序列各项分数形式，分数的分子和分母间以/连接，各个分数间以一个西文空格间隔，最后一个数字后无任何字符。若是空链表或n不符合要求，则输出NULL。



例如，

输入:3

输出：0/1 1/3 1/2 2/3 1/1





***注意***：

提交答案时，需粘贴完整的源代码，仅粘贴填空处的代码将被判错。
*/

#include <malloc.h>
#include <stdio.h>
struct farlei_item {
  int numerator, denominator;  // 分子、分母
  struct farlei_item* next;    // 连接部分
};
typedef struct farlei_item* farleipointer;
int gcd(int x, int y) { /*  求最大公约数 */

  /*请在以下位置补充完整，实现函数gcd的功能*/
  /*CODE START*/
  while (y != 0) {
    int t = x % y;
    x = y;
    y = t;
  }
  return x;
  /*CODE END*/
}
/*构造法雷序列,并返回序列头指针*/
farleipointer farlei(int n) {
  int i, j;
  farleipointer fn, r, r0, p;
  fn = r = r0 = p = NULL;
  if (n < 1) return NULL;  // 如果n<=0,则没有法雷序列
  fn = (farleipointer)malloc(sizeof(struct farlei_item));  // 构造0/1
  fn->numerator = 0;
  fn->denominator = 1;
  p = (farleipointer)malloc(sizeof(struct farlei_item));  // 构造1/1
  p->numerator = 1;
  p->denominator = 1;
  fn->next = p;
  p->next = NULL;
  /*请在以下位置补充完整，实现函数farlei的功能*/
  /*CODE START*/
  if (n > 20) {
    free(p);
    free(fn);
    return NULL;
  }
  for (i = 2; i <= n; i++) {
    for (j = 1; j < i; j++) {
      if (gcd(j, i) == 1) {
        r = (farleipointer)malloc(sizeof(struct farlei_item));
        r->numerator = j;
        r->denominator = i;
        r->next = NULL;
        r0 = fn;
        while (r0->next != NULL &&
               r0->next->numerator * i < j * r0->next->denominator) {
          r0 = r0->next;
        }
        r->next = r0->next;
        r0->next = r;
      }
    }
  }
  /*CODE END*/
  return fn;
}
void print(farleipointer fn) {  // 输出fn引导的法雷序列

  /*请在以下位置补充完整，实现函数print的功能*/
  /*CODE START*/
  if (fn == NULL) {
    return;
  }
  farleipointer q = fn;
  printf("%d/%d", q->numerator, q->denominator);
  q = q->next;
  while (q != NULL) {
    printf(" %d/%d", q->numerator, q->denominator);
    q = q->next;
  }
  /*CODE END*/
}
void release(farleipointer head) {  // 释放单链表空间,head是单链表首结点指针

  /*请在以下位置补充完整，实现函数release的功能*/
  /*CODE START*/
  farleipointer p = head;
  farleipointer q;
  while (p != NULL) {
    q = p->next;
    free(p);
    p = q;
  }
  /*CODE END*/
}
int main(void) {
  int n;
  farleipointer fn;
  scanf("%d", &n);
  fn = farlei(n);  // 生成n级法雷序列
  if (fn != NULL)
    print(fn);
  else
    printf("NULL");
  release(fn);
  return 0;
}