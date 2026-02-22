// marvellous LB: file handling starts 
//* open()
// * open and creat parallery which file does not exist 

//* write how many byrtes gets successfully written in file
// instead writting data in write system call just make a array 
// whwnever we again and again running same program the data alreday exist is overwritten

// * printf internally calls write
// directly interact with kernel because in prev code apppend happen due to std outs Buffer  did not flush so it had alredy pune maharashra 

#include<stdio.h> // all functions wiil comes from fcntl and needed macros are store in stdio.h
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>  // all functions wiil comes from here
int main()
{


    int fd =0;  // file descriptor
    int iRet =0;
    char Buffer[100] ={'\0'};
    char Arr[10] ={'\0'};  // made acharcter array of 10 bytes
    


    fd = open("JanuaryX.txt",O_RDWR );    

    
        printf("file gets suc10cessfully open with fd :%d\n",fd);

        iRet =read(fd,Buffer,11);  // PUNMaharash  
        printf("Data from file is : \n");
        write(1,Buffer,iRet);  // 1 : std out // write whatever u read i.e 11 bytes
        printf("\nreturn value of read is :%d\n",iRet);
        // after one read close 
        close(fd);


        // again open  // so file again start from offset 0 from first

         fd = open("JanuaryX.txt",O_RDWR );  

        iRet = read(fd,Arr,10);  // its read after bookmark data
        printf("Data from file is : \n");
        write(1,Arr,iRet);
        printf("\nreturn value of read is :%d\n",iRet);  // 



        close(fd);

    
    

    return 0;
}