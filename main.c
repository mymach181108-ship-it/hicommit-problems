#include <stdio.h>

int main() {
  double d;
  long tien;
  scanf("%lf", &d);
  if (d <= 1){
    tien = (long)(d * 15000);
  }
  else if (d <= 5){
    tien = (long)(15000 +(d-1)* 13000);
  }
  else {
    tien = (long)(15000 + 4 * 13000 + (d - 5) * 11000);
  }
  printf("%ld" , tien);
  return 0;
}