#include<stdio.h>
int area(int length, int breadth){
    return length*breadth;
}
int perimeter(int length,int breadth){
    return 2*length*breadth;
}
int main(){
   int a=10;
   int b=5;
   printf("Area  : %d\n",area(a,b));
   printf("Perimeter : %d\n",perimeter(a,b));
}
