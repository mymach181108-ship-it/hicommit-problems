#include <stdio.h>
int main() {
  float gpa, min_score;
  int absences;
  scanf("%f %f %d, &gpa, &min_score, &absences");
  
  if(absences > 3){
    printf("FAIL_ATTENDANCE\n");
  }
  else if (min_score < 4.0){
    printf("FAIL_SUBJECT\n");
  }
  
  else{
    if (gpa >= 8.0 && min_score >= 7.0){
      printf("EXCELLENT\n");
    }
    else if (gpa >= 6.5 && min_score >= 5.0){
      printf ("GOOD\n");
    }
    else if (gpa >= 5.0 && min_score >= 4.0){
      printf("PASS\n");
    }
    else{
      printf("FAIL\n");
    }
  }
  return 0;
}