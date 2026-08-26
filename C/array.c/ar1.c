#include<stdio.h>
int main(){
int a,b;
	printf("Enter the numbers : ");
	scanf("%d %d ",&a,&b);
	
	int arr[a][b];
	
	printf("Enter the 1 st  :\n");
	for(int i = 0; i < a; i++){
		for(int j = 0; j < b; j++){
		
			scanf("%d",&arr[i][j]);
			}
			}
	int ar[a][b];
	printf("Enter the 2nd :\n");
	for(int i = 0; i < a; i++){
		for(int j = 0; j < b; j++){
			scanf("%d",&ar[i][j]);
			}
			}
	int sum[a][b];
	for(int i = 0; i < a; i++){
		for(int j = 0; j < b; j++){
			sum[i][j] = arr[i][j] + ar[i][j];
			}
			}
			printf("The sum is :\n");
	for(int i = 0; i < a; i++){
		for(int j = 0; j < b; j++){
			printf("%d ",sum[i][j]);
			}
			printf("\n");	
			}
}
	
			
