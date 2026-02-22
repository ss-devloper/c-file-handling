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
    char Arr[] ="JAY GANESH";


    fd = open("JanuaryX.txt",O_RDWR| O_CREAT,0777);   // creat() function use to creatthe file in current directory whwere ur executable myexe 
    if(fd == -1)
    {
        printf("Unable to OPEN the file\n");
    }
    else 
    {
        printf("file gets successfully open with fd :%d\n",fd);
        iRet =write(fd,Arr,5);
        printf("%d bytes gets successfully written into the file\n",iRet);
        close(fd);
    }
    
    

    return 0;
}