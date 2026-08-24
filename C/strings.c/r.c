#include<stdio.h>
void disp(int *arr,int n){
	for(int i = n - 1; i >= 0;i--)
		printf("%d\n",arr[i]);
		}
int main(){
	 int arr[3] = {12,21,23};
	 disp(arr,3);
	 return 0;
	 }
	 
