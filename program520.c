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
    char Buffer[100]={'\0'};  // to read data 

    printf("Enter the name of file : \n");
    scanf("%s",Fname);

    fd =open(Fname,O_RDONLY);

    if(fd !=1)
    {
         printf("file successfully opened\n");

         iRet =read(fd,Buffer,10);

         printf("data from file is : \n");
         write(1,Buffer,iRet);
    }
    else
    {
       printf("their is no such file\n");
    }
    close(fd);
    return 0;
}