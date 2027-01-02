#include <stdio.h>

int degitSum(int n);

int main(){
	int a,b,n;
	int S=0, soCuoi;
	scanf("%d %d",&a,&b);
	
	printf("%d %d",degitSum(a),degitSum(b));
	
	return 0;
} 

int degitSum(int n){
	int n;
	int S=0;
	int soCuoi;
	while(n>0){
    	soCuoi=n%10;
    	S=S+soCuoi;
   		n=n/10;
  	}
 	return S;
}

