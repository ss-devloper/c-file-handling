// marvellous LB: file handling starts 
//* open()
// * open and creat parallery which file does not exist 

//* write how many byrtes gets successfully written in file
// instead writting data in write system call just make a array 
// whwnever we again and again running same program the data alreday exist is overwritten  
// file offset set at 0

#include<stdio.h> // all functions wiil comes from fcntl and needed macros are store in stdio.h
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>  // all functions wiil comes from here
int main()
{


    int fd =0;  // file descriptor
    int iRet =0;
    char Arr[] ="PUNE";


    fd = open("JanuaryX.txt",O_RDWR);    
    if(fd == -1)
    {
        printf("Unable to OPEN the file\n");
    }
    else 
    {
        printf("file gets successfully open with fd :%d\n",fd);
        iRet =write(fd,Arr,3);
        printf("%d bytes gets successfully written into the file\n",iRet);
        close(fd);
    }
    
    

    return 0;
}