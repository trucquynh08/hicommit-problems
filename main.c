#include <stdio.h>
int main(){
	int a,b,x; 
	scanf("%d%d",&a,&b);

    while(b!=0){
      a=b;
      b=x;
      x=a%b;
    }
    printf("%d",a);
	return 0; 
} 