// marvellous LB: file handling starts 
//* open()
// * open and creat parallery which file does not exist 

//* write how many byrtes gets successfully written in file
// instead writting data in write system call just make a array 
// whwnever we again and again running same program the data alreday exist is overwritten

#include<stdio.h> // all functions wiil comes from fcntl and needed macros are store in stdio.h
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>  // all functions wiil comes from here
int main()
{


    int fd =0;  // file descriptor
    int iRet =0;
    char Buffer[100] ={'\0'};


    fd = open("JanuaryX.txt",O_RDWR );    
    if(fd !=-1)
    {
        printf("File gets open successfuly with fd :%d\n",fd);
    }
    else 
    {
        printf("file gets suc10cessfully open with fd :%d\n",fd);
        iRet =read(fd,Buffer,11);
        printf("Data from file is : %s\n",Buffer);
        close(fd);
    }
    
    

    return 0;
}