#include <stdio.h>
int main (){
	int n,S=0; 
	scanf("%d",&n);
	
	if(n==0){
		S++;
	} 
	
	while(n>0){
		S++;
		n=n/10; 
	} 
	
	printf("%d",S); 
	
	return 0;
}