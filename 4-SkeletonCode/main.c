/* Description : steganography
Date : 25/02/2026
Code name : Steganography

Sample output : 
Encoding : 
Opening files completed

width = 1024
height = 768
check capacity completed
Copy bmp header successfull
Encoding String is Completed
Encoding of secret file size is complete
Encoding of secret file is completed
Encoding of secret file  size is completed
Encoding of secret file data is completed
Encoding of remaining data is completed

Decoding : 
File name : secret
Opening files completed

Decoded string : #*
Decoding string is completed
Secret file extention size-->4
Decoding the secret file extention size completed
Secret file name : secret.txt
Decoding of secret file extention completed
Opening secret.txt successful
Size of secret data : 526
Decoding of data size is completed
Decoding of data string is completed


Sample input : 

for Encoding : ./a.out -e beautiful.bmp secret.txt [optional new name]
for Decoding : ./a.out -d stego.bmp secret.txt [optional new name] */

#include <stdio.h>
#include<string.h>
#include<stdlib.h>
#include "encode.h"
#include "types.h"
#include "decode.h"

OperationType check_operation_type(char *argv[])
{


    if(strcmp(argv[1],"-e")==0)  
        return e_encode;
    else if(strcmp(argv[1],"-d")==0)
        return e_decode;
    else
        return e_unsupported;
    
}

int main(int argc, char *argv[])
{
    if(argc<3)
    {
        printf("No Sufficient input\n");
        printf("for Encoding : ./a.out -e beautiful.bmp secret.txt [optional new name]\n");
        printf("for Decoding : ./a.out -d stego.bmp secret.txt [optional new name]\n");
        exit(3);
        
    }
    //res = check_operationType(argv);
    int ret=check_operation_type(argv);
   
    if(ret==e_encode)        //res -> e_encode -> read_and_validate_encodde_arg(); -> do_encoding();
    {
        printf("Encoding : \n");
        EncodeInfo encInfo;
        int ret = read_and_validate_encode_args(argv, &encInfo);
        if(ret==e_success)
        {
            
            if(do_encoding(&encInfo)==e_failure)
                return 0;
        }
        else if(ret==e_failure)
        {
            printf("data entry failed\n");
            return 0;
        }

        
    }


    else if(ret == e_decode)        //res -> e_decode -> read_and_validate_decode_arg();  -> do_decoding();
    {
        printf("Decoding : \n");
        DecodeInfo decInfo;
        int ret = read_and_validate_decode_args(argv,&decInfo);
        if(ret == e_success)
        {
        
            if(do_decoding(&decInfo)==e_failure)
                return 0;
        }
        else if(ret == e_failure)
        {
            printf("data entry failed\n");
            return 0;
        }
    }


    else if(ret ==e_unsupported)     //res -> e_usupported -> error -> terminate
    {
        printf("invalid input\n");
        return 0;
    }


    

   
    return 0;
}