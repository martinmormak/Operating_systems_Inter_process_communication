#include<stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *argv[]){
    
    //open error file
    int procDErrFD = open("proc_d.err", O_CREAT | O_RDWR | O_TRUNC, 0777);
    //open out file
    int procDOutFD = open("proc_d.out", O_CREAT | O_RDWR | O_TRUNC, 0777);

    dprintf(procDOutFD,"proc_d.cpp\n");

    close(procDErrFD);
    close(procDOutFD);
}