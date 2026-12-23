#include <stdio.h>
int main(){
	int a,b,x; 
	scanf("%d%d",&a,&b);
	
	if(a>b){
		x=a%b;
		while (x!=0){
			a=b; 
			b=x; 
			x=a%b; 
		}
	} 
    else{
      x=b%a;
      while(x!=0){
        b=a;
        a=x;
        x=b%a;
      }
    }

  
	printf("%d",b); 
	
	return 0; 
} 