/*
题目编号：Exp09-Enhance01

题目名称：单链表倒数第K个结点

题目描述：请填写缺失代码完成程序，实现如下功能：

    首先根据键盘随机输入，以0结束的若干非零整数建立单链表；

    然后根据输入的正整数K，输出链表倒数第K个结点的值，相邻数字间以一个西文空格间隔，最后一个数字后无任何字符；

    若不存在则输出NULL。

例如，

    输入:1 2 3 4 5 6 7 8 0 3

    输出:6



    输入:0 2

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
struct cell* back(struct cell* head,
                  int k) {  // 求链表倒数第k个结点，head是单链表首结点指针

  /*请在以下位置补充完整，实现函数back的功能*/
  /*CODE START*/
  if (head == NULL || k <= 0) {
    return NULL;
  }
  struct cell *fast = head, *slow = head;
  int i;
  for (i = 0; i < k; i++) {
    if (fast == NULL) {
      return NULL;
    }
    fast = fast->next;
  }
  while (fast != NULL) {
    fast = fast->next;
    slow = slow->next;
  }
  return slow;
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
  struct cell *head, *result;
  int k;
  head = build();
  scanf("%d", &k);
  result = back(head, k);
  if (result != NULL)
    printf("%d", result->x);
  else
    printf("NULL");
  release(head);
  return 0;
}
