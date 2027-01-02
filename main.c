#include <stdio.h>

int digitSum(int n);

int main(){
	int a,b,n;
	int S=0, soCuoi;
	scanf("%d %d",&a,&b);
	
	printf("%d %d",digitSum(a),digitSum(b));
	
	return 0;
} 

int digitSum(int n){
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

