#include <stdio.h>

int main() {
  double d,T;
  scanf("%lf %lf",&d,&T);
  int A=15000, B=13000, C=11000;

  if(d<=1){
    T=d*A;
  }
  else if(d<=5){
    T=1*A + (d-1)*B;
  }
  else {
    T=A + 4*B + (d-5)*C;
  }
  printf("%lf",T);
  return 0;
}