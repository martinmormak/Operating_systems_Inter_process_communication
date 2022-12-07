#include<stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *argv[]){
    
    //open error file
    int procP2ErrFD = open("proc_p2.err", O_CREAT | O_RDWR | O_TRUNC, 0777);
    //open out file
    int procP2OutFD = open("proc_p2.out", O_CREAT | O_RDWR | O_TRUNC, 0777);

    dprintf(procP2OutFD,"proc_p2.cpp\n");

    close(procP2ErrFD);
    close(procP2OutFD);
}