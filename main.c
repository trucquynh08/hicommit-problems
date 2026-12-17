#include <stdio.h>

int main() {
  float gpa, min;
  int abs;
  scanf("%f%f",&gpa,&min);
  scanf("%d",&abs);

  if(abs<=3 && min>=4.0){
    if(gpa>=8.0&&min>=7.0){
      printf("EXCELLENT");
    }
    else if(gpa>=6.5&&min>=5.0){
      printf("GOOD");
    }
    else if(gpa>=5.0&&min>=4.0){
      printf("PASS");
    }
    else{
      printf("FAIL");
    }
  }
  else{
    if(abs>3){
      printf("FAIL_ATTENDANCE");
    }
    if(min<4.0){
      printf("FAIL_SUBJECT");
    }
  }


  
  return 0;
}