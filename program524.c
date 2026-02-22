// marvellous LB: file handling starts 
// user -> file name -> open ->search
// searcg a name letter how much time comes
// char array is not always string but string is always character array
// no neccessary at end of char array is \0 but in string at end \0 is their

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
    int iCnt =0,iCount =0;

    printf("Enter the name of file : \n");
    scanf("%s",Fname);

    fd =open(Fname,O_RDONLY);

    if(fd !=1)
    {
         printf("file successfully opened\n");

         printf("data from file is : \n");
         while((iRet =read(fd,Buffer,sizeof(Buffer)))!=0)
         {
            for(iCnt=0;iCnt<iRet;iCnt++)
            {
               if(Buffer[iCnt]=='a')
               {
                  iCount++;
               }
            } 
         }    
         printf("Count of letter is :%d\n",iCount);
         close(fd);
         
    }
    else
    {
       printf("their is no such file\n");
    }
    
    return 0;
}