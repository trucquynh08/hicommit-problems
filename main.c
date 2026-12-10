#include <stdio.h>

int main() {
  float w,h,BMI;
  BMI==w/((h/100)*(h/100));
  scanf("%f\t%f",w,h);
  
  if(BMI<18.5){
    printf("UNDERWEIGHT");
  }
  else if(BMI>=18.5&&BMI<25){
    printf("NORMAL");
  }
  else if(BMI>=25&&BMI<30){
    printf("OVERWEIGHT");
  }
  else{
    printf("OBESE");
  }

  
  return 0;
}