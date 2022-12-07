#include<stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *argv[]){
    
    //open error file
    int procServ2ErrFD = open("proc_serv2.err", O_CREAT | O_RDWR | O_TRUNC, 0777);
    //open out file
    int procServ2OutFD = open("proc_serv2.out", O_CREAT | O_RDWR | O_TRUNC, 0777);

    dprintf(procServ2OutFD,"proc_serv2.cpp\n");

    close(procServ2ErrFD);
    close(procServ2OutFD);
}