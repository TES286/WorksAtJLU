/*
题目编号：Exp09-Basic01

题目名称：创建单链表

题目描述：请填写缺失代码完成程序，实现如下功能：

根据从键盘随机输入以0结束的若干非零整数，建立一个单链表；之后将此链表中保存的数字顺次输出，相邻数字间以一个西文空格间隔，最后一个数字后无任何字符；若是空链表，则输出NULL。

例如，

输入:5 4 2 1 3 0

输出:5 4 2 1 3



输入:0 5 4 2 1 3 0

输出:NULL



***注意***：

提交答案时，需粘贴完整的源代码，仅粘贴填空处的代码将被判错。
*/
#include <malloc.h>
#include <stdio.h>
struct cell {
  // 单链表结点结构体定义
  int x;
  struct cell* next;
};
struct cell* build(void) {
  // 新建单链表，并将建好的单链表首结点地址返回
  struct cell *head, *tmp, *p;
  head = tmp = p = NULL;
  int n;
  /*请在以下位置补充完整，实现函数build的功能*/
  /*CODE START*/
  while (scanf("%d", &n) == 1 && n != 0) {
    p = (struct cell*)malloc(sizeof(struct cell));
    p->x = n;
    p->next = NULL;

    if (head == NULL) {
      head = tmp = p;
    } else {
      tmp->next = p;
      tmp = p;
    }
  }
  /*CODE END*/
  return head;  // 返回单链表头
}
void print(struct cell* head) {  // 打印整个单链表,head是指向单链表首结点的指针

  /*请在以下位置补充完整，实现函数print的功能*/
  /*CODE START*/
  struct cell* p = head;

  if (p == NULL) {
    return;
  }

  printf("%d", p->x);
  p = p->next;

  while (p != NULL) {
    printf(" %d", p->x);
    p = p->next;
  }
  /*CODE END*/
}
void release(
    struct cell* head) {  // 释放单链表空间,head是指向单链表首结点的指针

  /*请在以下位置补充完整，实现函数release的功能*/
  /*CODE START*/
  struct cell* p = head;
  struct cell* q;

  while (p != NULL) {
    q = p->next;
    free(p);
    p = q;
  }
  /*CODE END*/
}
int main(void) {
  struct cell* head;
  head = build();
  if (head != NULL)
    print(head);
  else
    printf("NULL");
  release(head);
  return 0;
}