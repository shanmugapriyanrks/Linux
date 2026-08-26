#include<stdio.h>
int main(int argc, char *argv[])
{
 if(argc > 1)
{
printf("1st cl argument=%s\n",argv[1]);
}
else
{
printf("1st cl argument not found.\n");
return 0;
}
}
