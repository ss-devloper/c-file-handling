// marvellous LB: file handling starts 
//* open()
// * open and creat parallery which file does not exist 
#include<stdio.h> // all functions wiil comes from fcntl and needed macros are store in stdio.h
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>  // all functions wiil comes from here
int main()
{

    int fd =0;  // file descripror 



    fd = open("January.txt",O_RDWR| O_CREAT,0777);   // creat() function use to creatthe file in current directory whwere ur executable myexe 
    if(fd == -1)
    {
        printf("Unable to OPEN the file\n");
    }
    else 
    {
        printf("file gets successfully open with fd :%d\n",fd);
        write(fd,"JAY GANESH",3);
        close(fd);
    }
    
    

    return 0;
}