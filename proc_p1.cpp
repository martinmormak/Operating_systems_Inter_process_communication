#include<stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *argv[]){
    
    //open error file
    int procP1ErrFD = open("proc_p1.err", O_CREAT | O_RDWR | O_TRUNC, 0777);
    //open out file
    int procP1OutFD = open("proc_p1.out", O_CREAT | O_RDWR | O_TRUNC, 0777);

    dprintf(procP1OutFD,"proc_p1.cpp\n");

    close(procP1ErrFD);
    close(procP1OutFD);
}