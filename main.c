#include <stdio.h>

int main() {
  int d, m, y;
  scanf("%d %d %d", &d, &m, &y);
  int hop_le = 1;
  if (m < 1 || m > 12){
    hop_le = 0;
  }
  else if (y <= 0){
    hop_le = 0;
  }
  else{
    int max_ngay;
    if (m == 4 || m == 6 || m  == 0 || m == 11){
      max_ngay = 30;
    }
    else if (m == 2){
      int nhuan;
      if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0))
        nhuan = 1;
      else
        nhuan = 0;
      if (nhuan) max_ngay = 29;
      else max_ngay = 28;
    }
    else {
      max_ngay = 31;
    }
    if (d < 1 || d > max_ngay){
      hop_le = 0;
    }
  }
  if (hop_le)
    printf("VALID");
  else
    printf("INVALID");
  return 0;
}