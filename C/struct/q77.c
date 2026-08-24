#include<stdio.h>
#include<math.h>

struct distance{
        int x;
        int y;
};
int main(){

struct distance d;
int x,y;
float e;


printf("Enter the x value : ");
scanf("%d",&d.x);
printf("Enter the value :");
scanf("%d",&d.y);

e = sqrt(d.x*d.x+ d.y*d.y);
printf("%.2f",e);
}

