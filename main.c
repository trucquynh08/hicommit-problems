#include <stdio.h>
int main(){
	int m, n,i=1,j=1;
	scanf("%d%d",&m,&n);
	
	for(i=1;i<=m;i++){
		for(j=1;j<=n;j++){
			printf("*");
		}
        printf("\n");
	}
	
	return 0;
}