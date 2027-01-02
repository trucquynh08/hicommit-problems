#include <stdio.h>
int max2 (int a, int b);
int max3 (int a, int b, int c); 

int main (){
	int a,b,c; 
	scanf("%d %d %d",&a,&b,&c);
	
	printf("%d", max3(a,b,c)); 
	
	
	return 0; 
} 

int max2(int a, int b){
	if(a>b){
		return a; 
	} 
	else {
		return b; 
	} 
} 

int max3 (int a, int b, int c){
	if(c>max2(a,b)){
		return c; 
	} 
	else{
		return max2(a,b); 
	} 
} 