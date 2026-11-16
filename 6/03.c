/*
题目名称：成绩排序。

题目内容：定义一个学生结构体，包括学生名字、1门课程的成绩。编程序，从键盘输入n名学生的所有信息，根据成绩从高到低进行排序并输出。



输入：学生人数n（1个不超过10的正整数），n名学生的姓名（1个字符串，长度不超过19个字符）和成绩（1个非负整数）

输出：按成绩降序、依次输出每个学生的姓名、总成绩（相邻数据用一个空格隔开，最后1个数据的后面也有1个空格）;若有多名同学的成绩相同，则保持输入时的顺序。



样例：

输入：

4

hong 62

zhang 98

wang 62

zhao 98



输出：

zhang 98 zhao 98 hong 62 wang 62

输出说明：相邻数据用一个空格隔开，最后1个数据的后面也有1个空格。
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct {
  int index;
  int score;
  char name[100];
} item;

int cmp(const void* _a, const void* _b) {
  const item* a = (const item*)_a;
  const item* b = (const item*)_b;
  if (a->score > b->score) {
    return -1;
  }
  if (a->score < b->score) {
    return 1;
  }
  return (a->index > b->index) - (a->index < b->index);
}

int main() {
  int n;
  scanf("%d", &n);
  item items[100];
  for (int i = 0; i < n; i++) {
    scanf("%s %d", items[i].name, &items[i].score);
    items[i].index = i;
  }
  qsort(items, n, sizeof(item), cmp);
  for (int i = 0; i < n; i++) {
    printf("%s %d ", items[i].name, items[i].score);
  }
}
