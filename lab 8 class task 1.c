#include<stdio.h>
int main(){
	int i,j ,sum;
	for(i=1;i<=5;i++){
		for(j=1;j<=5;j++){
			sum=i*j;
			printf("%3d",sum);
		}
		printf("\n");
	}
	return 0;
}