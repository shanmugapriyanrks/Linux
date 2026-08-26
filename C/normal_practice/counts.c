#include<stdio.h>
#include<string.h>
int main(int argc, char *argv[])
{
int i;
int count=0;
for(i=1;i<argc;i++)
{
count+=strlen(argv[i]);
}
printf("Total count = %d\n",count);
return 0;
}
