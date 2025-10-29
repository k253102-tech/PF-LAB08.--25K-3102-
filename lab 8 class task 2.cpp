#include<stdio.h>
int main(){
	int matrix[3][4]={
	{10,22,35,41},
	{50,65,73,80},
	{91,10,11,12}
	};
    int i,j;
    int max;
	for(int i=0;i<3;i++){
		if(matrix[i][j]>max){
			max=matrix[i][j];
		}
	}
	printf("max value is: %d",max);
	return 0;
}