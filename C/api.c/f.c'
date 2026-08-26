#include<stdio.h>
#include<stdio.h>
#include<sys/wait.h>
int main(){
	pid_t pid = fork();
	if(pid == 0){
		char *args[] = {"bin/ls", "-1",NULL};
		exec("/bin/ls". args);
		perror("execv");
exit(10;
}
else if(pid > 0){
wait (NULL);;
printf("child finished");
}
return 0;
}



