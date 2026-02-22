// marvellous LB: file handling starts 
//* open()
// * open and creat parallery which file does not exist 

//* write how many byrtes gets successfully written in file


#include<stdio.h> // all functions wiil comes from fcntl and needed macros are store in stdio.h
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>  // all functions wiil comes from here
int main()
{

    int fd =0;  // file descripror 
    int iRet =0;


    fd = open("January.txt",O_RDWR| O_CREAT,0777);   // creat() function use to creatthe file in current directory whwere ur executable myexe 
    if(fd == -1)
    {
        printf("Unable to OPEN the file\n");
    }
    else 
    {
        printf("file gets successfully open with fd :%d\n",fd);
        iRet =write(fd,"JAY GANESH",3);
        printf("%d bytes gets successfully written into the file\n",iRet);
        close(fd);
    }
    
    

    return 0;
}