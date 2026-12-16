#include <stdio.h>

int main() {
  int n, i;
  int laNguyenTo = 1;
  scanf("%d", &n);
  if (n < 2){
    laNguyenTo = 0;
  }else {
    for (i = 2; i * i <= n; i++){
      if (n % i == 0){
        laNguyenTo = 0;
        break;
      }
    }
  }
  if (laNguyenTo == 1){
    printf("YES");
  }else {
    printf("NO");
  }
  return 0;
}