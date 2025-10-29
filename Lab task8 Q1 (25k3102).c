#include<stdio.h>
int main(){
	int grades[3][4]={
		{85,95,78,90},
		{88,76,95,84},
		{90,85,88,92}	
	};
	int i,j;
	for(i=0;i<3;i++){
	    int sum=0;
		for(j=0;j<4;j++){
			sum=sum+grades[i][j];

		}
	float avg=sum/4.0;
	printf("avg is %d=%.2f\n",i+1,avg);
	}

	
	
	return 0;
}