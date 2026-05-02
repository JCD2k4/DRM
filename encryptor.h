#ifndef ENCRYPTOR_H
#define ENCRYPTOR_H


extern "C" {
#include <libavcodec/avcodec.h>
#include <libavformat/avformat.h>
#include <libswscale/swscale.h>
#include <libavutil/avutil.h>
}

int load_video();
int encrypt(const char* file, const char* password);
int decrypt();

#endif