#include <stdio.h>

int main() {
  int n;
  scanf("%d", &n);
  long long giaithua = 1;
  for (int i = 2; i <= n; i++){
    giaithua *=i;
  }
  printf("%lld", giaithua);
  return 0;
}