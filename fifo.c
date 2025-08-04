#include<stdio.h>
#include<string.h>
#include<fcntl.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<unistd.h>
int main()
{
	int fd;
	char*my fifo="\tmp\my fifo;
	mk fifo(my fifo,0666);
	char arr1[80],arr2[80];
	while(1)
	{
		fd=open(my fifo,0-WRONLY);
		fgets(arr2,80,stdin);
		write(fd,arr2,strlen(arr2)+1);
		close(fd);
		fd=open(my fifo,0-RDONLY);
		read(fd,arr1,size of(arr1));
		printf("user2:%s\n",arr1);
		close(fd);
	}
	return 0;


}

