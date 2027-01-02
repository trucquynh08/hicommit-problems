#include <stdio.h>

int subtract(int a, int b);


int main(){
	int a, b;
	
	scanf("%d %d",&a,&b);
	
	printf("%d",subtract(a,b));
	return 0;
}

int subtract(int a, int b){
	int S; 
	S = a - b;
	return S;
}