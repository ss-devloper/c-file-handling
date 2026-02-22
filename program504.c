// marvellous LB: file handling starts 
//* open()
#include<stdio.h> // all functions wiil comes from fcntl and needed macros are store in stdio.h
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>  // all functions wiil comes from here
int main()
{
    // fd a local variable created
    int fd =0;  // file descripror 

    // O_RDONLY     O_CREAT     O_APPEND        O_RDWR      O_TRUNC     

    fd = open("LB.txt",O_RDWR);   // creat() function use to creatthe file in current directory whwere ur executable myexe 
    if(fd == -1)
    {
        printf("Unable to OPEN the file\n");
    }
    else 
    {
        printf("file gets successfully open with fd :%d\n",fd);
    }
    
    

    return 0;
}