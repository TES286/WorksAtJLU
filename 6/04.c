/*
题目名称：求总成绩最高的学生姓名。

题目内容：定义一个学生结构体，包括学生姓名和数学和语文成绩。编程序，从键盘输入n名学生的所有信息，输出总成绩最高的学生姓名。



输入：

学生人数n（1个在[1,10]范围内的正整数），n名学生的姓名（1个字符串，长度不超过19个字符）、数学成绩（1个正整数）、语文成绩（1个正整数）。

输出：总成绩最高的学生姓名，若有若干名同学的总成绩并列最高，则输出最先输入的那位同学姓名。



样例：

输入：

3

zhang 68 89

wang 89 68

zhao 34 78



输出：

zhang
*/

#include <stdio.h>

typedef struct {
  int score;
  char name[100];
} Item;

int main(){
  int n, mi=0, m=0;
  scanf("%d", &n);
  Item items[100];
  int a,b;
  for(int i=0; i<n; i++){
    scanf("%s %d %d", items[i].name, &a, &b);
    items[i].score = a+b;
    if(a+b>m){
      m=a+b;
      mi=i;
    }
  }
  printf("%s", items[mi].name);
}