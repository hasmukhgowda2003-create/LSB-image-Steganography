#ifndef DECODE_H
#define DECODE_H
#include "types.h"
#include<stdio.h>


#define MAX_SECRET_BUF_SIZE 1
#define MAX_IMAGE_BUF_SIZE (MAX_SECRET_BUF_SIZE * 8)
#define MAX_FILE_SUFFIX 4

typedef struct _DecodeInfo
{
    //bmp image info
    char *stego_image_fname;
    FILE *fptr_stego_image;

    //secret file info
    char *secret_fname;
    FILE *fptr_secret;
    char extn_secret_file[MAX_FILE_SUFFIX];
    char secret_data[MAX_SECRET_BUF_SIZE];
    int size_secret_data;
    char secret_file_name[100];
    int secret_file_extn_size;


}DecodeInfo;

Status read_and_validate_decode_args(char* argv[],DecodeInfo *decInfo);
Status do_decoding(DecodeInfo *decInfo);
Status open_files_decode(DecodeInfo *decInfo);
Status decode_magic_string(const char *magic_string, DecodeInfo *decInfo);
Status decode_data_from_image(const char *data, int size, FILE *fptr_stego_image);
int decode_byte_from_lsb(char *arr);
Status decode_secret_file_extension_size( DecodeInfo *decInfo);
int decode_integer_from_lsb(char *arr);
Status decode_secret_file_extn( DecodeInfo *decInfo);
Status decode_data_size(DecodeInfo *decInfo);
Status decode_string_from_lsb(DecodeInfo *decInfo);
#endif