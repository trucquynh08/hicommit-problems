#include <stdio.h>
int main(){
	int a,b,x; 
	scanf("%d%d",&a,&b);

    if(a!=0||b!=0){
    	if(a>b){
    		x=a%b;
    		while (x!=0){
    			a=b; 
    			b=x; 
    			x=a%b; 
    		}
            printf("%d",b);
    	} 
        else if(b>a){
          x=b%a;
          while(x!=0){
            b=a;
            a=x;
            x=b%a;
          }
          printf("%d",a);
        }
      else{
        if(a==0){
          printf("%d",b);
        }
        if(b==0){
          printf("%d",a);
        }
      }
    }
	return 0; 
} 