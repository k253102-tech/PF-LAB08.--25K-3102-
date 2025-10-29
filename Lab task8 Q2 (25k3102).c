#include<stdio.h>
int main(){
	int photos[2][12]={
		{12,10,15,8,5,20,25,30,10,5,8,15},
		{10,12,18,9,6,22,28,35,12,7,9,16}
	};
	int i,j;
	printf("\nphotos per month of each year:\n");
	for(i=0;i<2;i++){
		printf("year %d\n",i+1);
		for(j=0;j<12;j++){
			printf("%d",photos[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}