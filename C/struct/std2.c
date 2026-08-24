#include<stdio.h>
struct student {
        int rollno;
        char name[50];
        float mark;
};
int main(){
        struct student s2[3];
	struct student *ptr;
        for(int i = 0; i <3; i++){
	ptr = &s2[i];
                printf("Enter the roll_no :");
                scanf("%d",&ptr->rollno);
                printf("Enter the name :");
                scanf("%s",ptr->name);
                printf("Enter the marks :");
                scanf("%f",&ptr->mark);
}
                printf("\n");
        for(int i = 0; i < 3; i++){
		ptr = &s2[i];
                printf("%d\n",ptr->rollno);
                printf("%s\n",ptr->name);
                printf("%f\n",ptr->mark);
                printf("\n");
}
}
