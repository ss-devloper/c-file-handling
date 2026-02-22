// marvellous LB: file handling starts 
// user ->  two file name -> one file existing another should be newly created 
// coopy data from 1 to another


#include<stdio.h> // all functions wiil comes from fcntl and needed macros are store in stdio.h
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>  // all functions wiil comes from here
int main()
{

   int fdSrc =0,fdDest =0;
   char fSource[100] ={'\0'};
   char fDest[100]={'\0'};
   char Buffer[100] ={'\0'};
   int iRet =0;

   printf(" enter the name of source file :\n");
   scanf("%s",fSource);

   printf("enter the name of destination file\n");
   scanf("%s",fDest);

   fdSrc = open(fSource,O_RDONLY);
   if(fdSrc== -1) 
   {
      printf("unable to open source file\n");
      return -1;
   }   
   fdDest =creat(fDest,0777);
   
   if(fdDest==-1)
   {
      printf("Unable to creat destination file\n");
      close(fdSrc);
      return -1;
   }

   while((iRet = read(fdSrc,Buffer,sizeof(Buffer)))!=0)
   {
      write(fdDest,Buffer,iRet);

   }


   close(fdSrc);
   close(fdDest);
    return 0;
}