#include <stdio.h>
int main() {
  float gpa, min_score;
  int absences;
  // Đọc 3 giá trị đầu vào
  scanf("%f %f %d, &gpa, &min_score, &absences");
  // Bước 1: Kiểm tra điều kiện chặn theo thứ tự
  if(absences > 3){
    printf("FAIL_ATTENDANCE\n");
  }
  else if (min_score < 4.0){
    printf("FAIL_SUBJECT\n");
  }
  // Bước 2: Phân loại khi đủ điều kiện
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