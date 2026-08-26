#include<stdio.h>
float daSal(float salary, float da) {
        return (da / 100) * salary;
}

float hraSal(float salary, float hra) {
        return (hra / 100) * salary;
}

float gross_salary(float salary, float hra, float da){
	return salary + daSal(salary, hra) + hraSal(salary, da);
}

int main(){
float salary;
float hra, da;
printf("Enter the salary | hra | da : ");
scanf("%f %f %f",&salary, &hra, &da);
printf("Gross salary : %f",gross_salary(salary, hra, da));
}
