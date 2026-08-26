#include<stdio.h>
int main(int argc, char *argv[])
{
if(argc > 1)
{
printf("Last argument = %s\n", argv[argc - 1]);
}
else
{
printf("not found.\n");
}}
