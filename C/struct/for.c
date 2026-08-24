#include<stdio.h>
#include<unistd.h>
int main(){
	pid_t pid = fork();
	if(pid == 0){
printf("I am child\n");
}
else if(pid > 0 )
printf("I am parent\n ");
else
perror("fork failedd ");
return 0 ;
}
