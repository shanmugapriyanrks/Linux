#include<stdio.h>
#include<sys/mman.h>
#include<sys/stat.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#define SHM_NAME "/my_shm"
#define SIZE 1024
int main(){
 int fd;
 char *ptr;
 fd=shm_open(SHM_NAME,O_CREAT | O_RDWR,0666);
 if(fd==-1){
 perror("Shm_open");
 return 1;
 }
 ftruncate(fd,SIZE);
 ptr=mmap(NULL,SIZE,PROT_READ | PROT_WRITE,MAP_SHARED,fd,0);
 if(ptr==MAP_FAILED){
  perror("mmap");
 return 1;
 }
 strcpy(ptr,"Hello From Producer Process\n");
 printf("Producer has written the message\n");
 munmap(ptr,SIZE);
 close(fd);
 return 0;
 }
