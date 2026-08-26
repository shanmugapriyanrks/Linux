#include<stdio.h>
int main(){
int a,b;

	printf("Ennter the number :");
	scanf("%d %d ",&a,&b);
	
	int arr[a][b];
	for(int i = 0; i < a; i++){
		for(int j = 0;j < b; j++){
		scanf("%d",&arr[i][j]);
		}}	
		
	int small =arr[0][0];
	
	for(int i = 0; i < a; i++){
		for(int j = 0;j < b; j++){
		
			if(arr[i][j] < small){
				small = arr[i][j];
				}
			}
		}
		printf("%d",small);
}
