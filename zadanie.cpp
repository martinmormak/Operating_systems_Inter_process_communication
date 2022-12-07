#include<stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *argv[]){
    
    //open error file
    int zadanieErrFD = open("zadanie.err", O_CREAT | O_RDWR | O_TRUNC, 0777);
    //open out file
    int zadanieOutFD = open("zadanie.out", O_CREAT | O_RDWR | O_TRUNC, 0777);

    dprintf(zadanieOutFD,"zadanie.cpp\n");

    close(zadanieErrFD);
    close(zadanieOutFD);
}