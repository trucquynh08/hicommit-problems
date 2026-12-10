#include <stdio.h>

int main() {
  float w,h,BMI;
  BMI=w/((h/100)*(h/100));
  scanf("%f%f",&w,&h);
  
  if(BMI<18.5){
    printf("UNDERWEIGHT\n");
  }
  else if(BMI<25){
    printf("NORMAL\n");
  }
  else if(BMI<30){
    printf("OVERWEIGHT\n");
  }
  else{
    printf("OBESE\n");
  }

  return 0;
}