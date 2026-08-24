#include<stdio.h>
struct format{
	int date;
	int month;
	int year;
};
int main(){
	struct format f;
	printf("Enter the date :");
	scanf("%d",&f.date);
	printf("Enter the month :");
        scanf("%d",&f.month);
	printf("Enter the year :");
        scanf("%d",&f.year);

printf(" The format is  :  %d / %d / %d  ",f.date,f.month,f.year);
}
