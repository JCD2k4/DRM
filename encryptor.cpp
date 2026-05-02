#include "encryptor.h"
#include <iostream>
#include <fstream>

#include <openssl/evp.h>    // The main header for encryption/decryption
#include <openssl/kdf.h>    // For Key Derivation Functions
#include <openssl/rand.h>   // To generate random salts
#include <openssl/err.h>    // For helpful error messages if something fails

//This file is the main engine for encrypting and decrypting videos...

int load_video(){
    std::cout << "Loading video..." << std::endl;

    return 0;
}


int encrypt(const char* fileName, const char* password){
    //Encrypts using openssl via aes128
    //openssl enc -aes128 -pbkdf2 -in file.txt -out file.aes128 VIA OPENSSL


    int iteration_count = 1000;
    int key_len = 32; //keylen in bytes

    const int key_size = 16;
    const int iv_size = 16;
    const int buffer_size = key_size + iv_size;

    unsigned char output_buffer[buffer_size];
    int success = PKCS5_PBKDF2_HMAC(password, 0, NULL, 0, iteration_count, EVP_sha256(), key_len, output_buffer);
    
    //If the the derivation fails then return -1
    if (!success){
        return -1;
    }

    char keybuffer[key_size];
    char ivbuffer[iv_size];

    memcpy(keybuffer, output_buffer, key_size);
    memcpy(ivbuffer, output_buffer + 16, iv_size);

    //printf("%s", keybuffer);
    //printf("%s", ivbuffer);

    
    return 0;
}

int decrypt(){
    //Descripts using openssl via aes128
    //openssl enc -aes128 -pbkdf2 -d -in file.aes128 -out file.txt -pass pass:<password>

    return 0;
}