#include<stdio.h>
struct emp{
        int id;
        char name[20];
        float salary;
        char dept[20];
};
void display(struct  emp s[],int n){
        for(int i = 0; i < n; i++){
        printf("The emp id  %d : %d\n",i+1,s[i].id);
        printf("The emp name %d : %s\n",i+1,s[i].name);
        printf("The enp salary %d : %f\n",i+1,s[i].salary);
        printf("The emp dept %d : %s\n",i+1,s[i].dept);
} 
}
int main(){
        int n;
        printf("Enter the number of Employee :");
        scanf("%d",&n);
        struct emp s[n];
        for(int i = 0; i < n; i++){
                printf("Enter the employee id : ");
                scanf("%d",&s[i].id);
                printf("Enter the name :");
                scanf("%s",s[i].name);
                printf("Enter the salary:");
                scanf("%f",&s[i].salary);
                printf("Enter the dept :");
                scanf("%s",s[i].dept);
}

display(s,n);
}

