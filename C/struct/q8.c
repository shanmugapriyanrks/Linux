#include<stdio.h>


struct phone{
        char brand;
        char model;
        int price;
};
int main(){

struct phone d;
      
printf("Enter the brand : ");
scanf(" %c",&d.brand);
printf("Entthe model :");
scanf(" %c",&d.model);
printf("Enter the price :");
scanf("%d",&d.price);

printf("The brand is : %c\n",d.brand);
printf("The model is : %c\n",d.model);
printf("The price is : %d\n",d.price);
}

