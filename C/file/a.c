#include<stdio.h>
enum device{
off = 5,on,error
};
union dev{
int id;
enum device s;
char code;
};
int main(){
union dev d1;
d1.s = on;
printf("The state is :%d\n",d1.s);

d1.s = off;
printf("The state is :%d\n",d1.s);

d1.id = 100;
printf("The id is :%d\n",d1.id);

d1.code = 'A';
printf("The code is : %c",d1.code);
}
