#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <cstdlib>
#include <iostream>

void userMemoryAllocation(int* arr, int size){
    int memory = 0;
    int pages = 0;
    int unusedmem = 0;
    int currentaddress = 2000;
    srand(time(0));
    for(int i = 0; i < size; i++){
        arr[i] = i;
        memory = (rand() % 30 + 1) * 80;
        pages = (memory+159)/160;
        unusedmem = pages*160 - memory;
        std::cout << "Process ID: " << arr[i] << " | Starting Memory Address: " << currentaddress << " | Size of Process MB: " << memory << " | Unused Space: " << unusedmem << std::endl;
        currentaddress = currentaddress + (pages*160);
    }
}

int main(){
    int arr[100];
    int size = sizeof(arr)/sizeof(int);
    userMemoryAllocation(arr, size);
    return 0;
}