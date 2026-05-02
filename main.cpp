#include "encryptor.h"
#include <iostream>

int main(int argc, char* argv[]){

    if (argc < 3){
        return -1;
    }

    const char* file = "";
    const char* pw = "";

    //Change these later on so support actual cli flags
    file = argv[1];
    pw = argv[2];


    encrypt(file, pw);
}