#include<stdio.h>
float fahrenheit(float celcius){
return(9/5*celcius+32);
}
float kelvin(float celcius){
return(celcius+273);
}
int main(){
float celcius;
printf("Enter the celcius : ");
scanf("%f",&celcius);
printf("Fahrenheit value : %f\n ",fahrenheit(celcius));
printf("Kelvin value : %f",kelvin(celcius));
}
