#include<stdio.h>
float si(float pramt,int rate,int time){
return(pramt*rate*time/100);
}
float ci(float pramt,int rate,int time){
float res = 1;
while(time--) {
res *= (1 + rate / 100.0);
}

return(pramt * res - pramt);
}
int main(){
float pramt;
int rate, time;
printf("Enter amt , rate , time  :  ");
scanf("%f %d %d",&pramt,&rate,&time);
printf("Simple Interest: %f\n",si(pramt,rate,time));
printf("Compount Interest: %.3f",ci(pramt,rate,time));
}

