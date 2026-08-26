#include<stdio.h>
#include<stdlib.h>
int main(){

int *arr;
arr = (int*)malloc(sizeof(int));
*arr = 20;

if(arr == NULL){
printf("Memory allo failed");
return 1;
}
printf("%p\n",arr);
printf("%zu\n",sizeof(arr));
printf("%d\n",*arr);
printf("%p\n",arr+1);
free(arr);

}
