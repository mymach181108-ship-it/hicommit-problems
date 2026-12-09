#include <stdio.h>

int main() {
  int k;
  scanf ("%d" , &k);
  long long tong_tien = 0;
  if (k<= 50){
    tong_tien = (long long)k * 1678;
  }
  else if (k <= 100){
    tong_tien = 50LL * 1678 + (long long)(k - 50) * 1734;
  }
  else if (k <= 200){
    tong_tien = 50LL * 1678 + 50LL * 1734 + (long long)(k - 100) * 2014;
  }
  else if (k <= 300){
    tong_tien = 50LL * 1678 + 50LL * 1734 + 100LL * 2014 + (long long)(k - 200) * 2536;
  }
  else if (k <= 400){
    tong_tien = 50LL * 1678 + 50LL * 1734 + 100LL * 2014 + 100LL * 2536 + (long long)(k - 300) * 2834;
  }
  else {
    tong_tien = 50LL * 1678 + 50LL * 1734 + 100LL * 2014 + 100LL * 2536 + 100LL * 2834 + 2927LL * (k - 400);
  }
  printf("%lld", tong_tien);
  return 0;
}