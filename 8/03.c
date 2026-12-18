/*
题目编号：Exp08-Basic03

题目名称：八皇后本质不同的解

题目描述：

如上题所述，当N=8时，一共有92种可能。如果去除其中上下对称、左右对称棋局、主副对角线对称棋局和旋转后重复棋局，则有12种完全不同的棋局。编写程序，输出这12种棋局。



输入：

无

输出：

共12行，每行输出1种棋局，

例如，第一行输出 No1:1 5 8 6 3 7 2
4（冒号为西文冒号且前后无多余字符，冒号后的每个数字后均有一个西文空格），

其中No1
表示这是第1种棋局；后续数字序列表示八皇后所在位置，数值本身表示某个皇后在棋盘上的行坐标，该数值所在位置表示该皇后的列坐标（>0)，例如，数字5位于序列的第2位，表示棋盘上第5行第2列有一个皇后；数字4位于序列的第8位，表示棋盘上第4行第8列有一个皇后，由此，这8个数字描述了一种棋局。12种棋局的输出顺序：字典序（参考样例)。



样例：

输入:（无）
输出：
No1:1 5 8 6 3 7 2 4
No2:1 6 8 3 7 4 2 5
……（此处省略10行，分别表示No3至No12棋局）

*/
#include <stdio.h>
#include <string.h>

int a[8];
int solutions[92][8];
int solCount = 0;

int rowUsed[9];
int diag1[17];
int diag2[17];

void saveSolution() {
  for (int i = 0; i < 8; i++) {
    solutions[solCount][i] = a[i];
  }
  solCount++;
}

void dfs(int col) {
  if (col > 8) {
    saveSolution();
    return;
  }

  for (int row = 1; row <= 8; row++) {
    int d1 = col - row + 8;
    int d2 = col + row;

    if (!rowUsed[row] && !diag1[d1] && !diag2[d2]) {
      rowUsed[row] = diag1[d1] = diag2[d2] = 1;
      a[col - 1] = row;

      dfs(col + 1);

      rowUsed[row] = diag1[d1] = diag2[d2] = 0;
    }
  }
}

void transform(int type, int src[8], int dst[8]) {
  for (int i = 0; i < 8; i++) {
    int col = i + 1;
    int row = src[i];
    int nc, nr;

    switch (type) {
      case 0: nc = col;     nr = row;     break;
      case 1: nc = row;     nr = 9 - col; break;
      case 2: nc = 9 - col; nr = 9 - row; break;
      case 3: nc = 9 - row; nr = col;     break;
      case 4: nc = 9 - col; nr = row;     break;
      case 5: nc = col;     nr = 9 - row; break;
      case 6: nc = row;     nr = col;     break;
      case 7: nc = 9 - row; nr = 9 - col; break;
    }

    dst[nc - 1] = nr;
  }
}

int lessArray(int a[8], int b[8]) {
  for (int i = 0; i < 8; i++) {
    if (a[i] != b[i]) return a[i] < b[i];
  }
  return 0;
}

int equalArray(int a[8], int b[8]) {
  for (int i = 0; i < 8; i++) {
    if (a[i] != b[i]) return 0;
  }
  return 1;
}

int reps[92][8];
int repCount = 0;

void addRepresentative(int sol[8]) {
  int minRep[8], tmp[8];

  transform(0, sol, minRep);

  for (int t = 1; t < 8; t++) {
    transform(t, sol, tmp);
    if (lessArray(tmp, minRep)) {
      for (int i = 0; i < 8; i++) {
        minRep[i] = tmp[i];
      }
    }
  }

  for (int i = 0; i < repCount; i++) {
    if (equalArray(reps[i], minRep)) return;
  }

  for (int i = 0; i < 8; i++) {
    reps[repCount][i] = minRep[i];
  }
  repCount++;
}

int main() {
  memset(rowUsed, 0, sizeof(rowUsed));
  memset(diag1, 0, sizeof(diag1));
  memset(diag2, 0, sizeof(diag2));

  dfs(1);

  for (int i = 0; i < solCount; i++) {
    addRepresentative(solutions[i]);
  }

  for (int i = 0; i < repCount - 1; i++) {
    for (int j = i + 1; j < repCount; j++) {
      if (lessArray(reps[j], reps[i])) {
        int tmp[8];
        for (int k = 0; k < 8; k++) tmp[k] = reps[i][k];
        for (int k = 0; k < 8; k++) reps[i][k] = reps[j][k];
        for (int k = 0; k < 8; k++) reps[j][k] = tmp[k];
      }
    }
  }

  for (int i = 0; i < repCount; i++) {
    printf("No%d:", i + 1);
    for (int j = 0; j < 8; j++) {
      printf("%d ", reps[i][j]);
    }
    printf("\n");
  }

  return 0;
}