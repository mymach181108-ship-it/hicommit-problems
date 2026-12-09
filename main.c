#include <stdio.h>

int main() {
  float w, h, bmi;
  scanf("%f %f", &w, &h);
  bmi = w / ((h / 100.0) * (h / 100.0));
  if (bmi < 18.5){
    printf("UNDERWEIGHT\n");
  }else if (bmi < 25.0){
    printf("NORMAL\n");
  }else if (bmi < 30.0){
    printf("OVERWEIGHT\n");
  }else {
    printf("OBESE\n");
  }
  return 0;
}