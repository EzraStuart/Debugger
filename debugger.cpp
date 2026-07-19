#include <iostream>
#include <unistd.h>

int testFunction(){
    int x = 5;
    int y = 6;

    return x + y;
}


int main() {
    
    int pid_t = fork();
    testFunction();
    std::cout << pid_t;

    return 0;
}