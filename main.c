#include <stdio.h>

int main() {
  int n, x;
  int duong = 0, am = 0, bang0 = 0;
  scanf("%d", &n);
  for (int i = 0; i < n; i++);{
    scanf("%d", &x);
    if (x > 0){
      duong++;
    }
    else if (x < 0){
      am++;
    }
    else {
      bang0++;
    }
  }
  printf("%d %d %d", duong, am, bang0);
  return 0;
}