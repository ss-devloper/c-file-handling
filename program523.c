// marvellous LB: file handling starts 
// user interactive code
// to read all bytes from file creat empty buffer = size of file
// if we dont know file size read data chunk by chunk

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
    int iSum =0;

    printf("Enter the name of file : \n");
    scanf("%s",Fname);

    fd =open(Fname,O_RDONLY);

    if(fd !=1)
    {
         printf("file successfully opened\n");

         printf("data from file is : \n");
         while((iRet =read(fd,Buffer,sizeof(Buffer)))!=0)
         {
            //write(1,Buffer,iRet);     // printf internally calls write
               iSum =iSum +iRet;
         } 
         printf("File size is %d bytes\n",iSum);
         close(fd);
         
    }
    else
    {
       printf("their is no such file\n");
    }
    
    return 0;
}