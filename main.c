#include <stdio.h>
int main(){
	int n, x;
	int duong=0, am=0, khong=0;
	int i=1;
	scanf("%d",&n);
	
	for(i=1;i<=n;i++){
		scanf("%d\t",&x);
	}
	for(i=1;i<=n;i++){
		if(x>0){
			duong++;
		}
		else if(x<0){
			am++;
		}
		else{
			khong++;
		}
	}
	printf("%d\t%d\t%d",duong,am,khong);
	return 0;
}