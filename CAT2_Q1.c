/*
Name:Vincent Melvin Kimanthi
Reg:PA106/G/29386/25
Declaration;:
*/

#include <stdio.h>

int main(){
	int i,j;
	int scores[2][4]={
	{65,92,35,70},
	{84,72,59,67}
	};
	for (i=0;i<2;i++){
		for(j=0;j<4;j++){
			printf("%d",scores[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}