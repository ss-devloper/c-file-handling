// marvellous LB: file handling starts 
// user interactive code

#include<stdio.h> // all functions wiil comes from fcntl and needed macros are store in stdio.h
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>  // all functions wiil comes from here
int main()
{

    int fd =0;
    int iRet =0;
    char Fname[100] ={'\0'};

    printf("Enter the name of file : \n");
    scanf("%s",Fname);

    fd =open(Fname,O_RDONLY);

    if(fd ==-1)
    {
        printf("their is no such file\n");
    }
    else
    {
        printf("file successfully opened\n");
    }
    close(fd);
    return 0;
}