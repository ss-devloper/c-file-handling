// marvellous LB: file handling starts 
#include<stdio.h> // all functions wiil comes from fcntl and needed macros are store in stdio.h
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>  // all functions wiil comes from here
int main()
{
    // fd a local variable created
    int fd =0;  // file descripror 

    fd = creat("LB.txt",0777);   // creat() function use to creatthe file in current directory whwere ur executable myexe 
    if(fd == -1)
    {
        printf("Unable to creat the file\n");
    }
    else 
    {
        printf("file gets successfully created with fd :%d\n",fd);
    }
    printf("FD is : %d\n",fd);   // 3 its a unique nu,ber use to access file
    

    return 0;
}