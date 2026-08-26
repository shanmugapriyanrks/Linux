#include<stdio.h>
#include<unistd.h>
#include<string.h>
#include<fcntl.h>
int main(){
	int fd;
	char *msg = ("Hello through FIFO ");
	fd = open("/tmp+/myfifo",O_WRONLY);
	
	 	if(fd == -1){
			perror("Open");
			return 1;
			}
	write(fd,msg,strlen(msg)+1);
	close(fd);
	return 0;
	}
		
	
