#include <unistd.h>
#include <stdio.h>
#include <sys/types.h>

void main() {
    int fds[2];
    char buffer[256] = {0};

    printf( "parent pid is %d\n",getpid());

    pipe(fds);
    write(fds[1] , "hello" , 5);
    if ( fork() > 0) {
        return ; 
    }

    read(fds[0],buffer , 5) ; 
    printf("get from the pipe %s\n" , buffer); 

    printf ( "child pid  : %d \n " , getpid()); 
}