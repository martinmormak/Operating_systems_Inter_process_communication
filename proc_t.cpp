#include<stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *argv[]){
    
    //open error file
    int procTErrFD = open("proc_t.err", O_CREAT | O_RDWR | O_TRUNC, 0777);
    //open out file
    int procTOutFD = open("proc_t.out", O_CREAT | O_RDWR | O_TRUNC, 0777);

    dprintf(procTOutFD,"proc_t.cpp\n");

    close(procTErrFD);
    close(procTOutFD);
}