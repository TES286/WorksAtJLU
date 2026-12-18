/*
题目编号：Exp09-Enhance04，GJBook3例-13-02

题目名称：排序单链表

题目描述：请填写缺失代码完成程序，实现如下功能：

    首先根据键盘随机输入一行以0结束的若干非零整数建立单链表；

    然后递增排序链表；

    最后验证输出排序后链表中所有值，相邻数字间以一个西文空格间隔，最后一个数字后无任何字符。

    若是空链表，则输出NULL。

例如，

    输入:2 3 6 4 5 0

    输出：2 3 4 5 6



    输入:0 2 3 4

    输出：NULL





***注意***：

    提交答案时，需粘贴完整的源代码，仅粘贴填空处的代码将被判错。


*/
#include <malloc.h>
#include <stdio.h>
struct cell {  // 单链表结点结构体定义
  int x;
  struct cell* next;
};
struct cell* build(void) {  // 新建单链表，并将建好的单链表首结点地址返回
  struct cell *head, *tmp, *tail;
  head = tmp = tail = NULL;
  int n;
  /*请在以下位置补充完整，实现函数build的功能*/
  /*CODE START*/
  while (scanf("%d", &n) == 1 && n != 0) {
    tmp = (struct cell*)malloc(sizeof(struct cell));
    tmp->x = n;
    tmp->next = NULL;

    if (head == NULL) {
      head = tail = tmp;
    } else {
      tail->next = tmp;
      tail = tmp;
    }
  }
  /*CODE END*/
  return head;  // 返回单链表头
}
struct cell* sort(struct cell* head) {  // 递增排序链表，head是单链表首结点指针
  struct cell *p, *p0, *r, *r0, *q;
  p = p0 = r = r0 = q = NULL;
  p = head;
  /*请在以下位置补充完整，实现函数sort的功能*/
  /*CODE START*/
  if (head == NULL) {
    return NULL;
  }
  struct cell* sorted = NULL;
  p = head;
  while (p != NULL) {
    q = p->next;
    if (sorted == NULL || p->x <= sorted->x) {
      p->next = sorted;
      sorted = p;
    } else {
      r0 = sorted;
      r = sorted->next;
      while (r != NULL && r->x < p->x) {
        r0 = r;
        r = r->next;
      }
      p->next = r;
      r0->next = p;
    }
    p = q;
  }
  head = sorted;
  /*CODE END*/
  return head;
} /*  sort */
void print(struct cell* head) {  // 打印整个单链表,head是单链表首结点指针

  /*请在以下位置补充完整，实现函数print的功能*/
  /*CODE START*/
  if (head == NULL) {
    return;
  }
  struct cell* p = head;
  printf("%d", p->x);
  p = p->next;
  while (p != NULL) {
    printf(" %d", p->x);
    p = p->next;
  }
  /*CODE END*/
}
void release(struct cell* head) {  // 释放单链表空间,head是单链表首结点指针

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
  if (head != NULL) {
    head = sort(head);
    print(head);
  } else
    printf("NULL");
  release(head);
  return 0;
}