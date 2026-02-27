/*
Name            : N.Supriya
Date            : 23-01-2026
Description     : LSB-based image steganography 
                 to securely hide and extract secret data
                 within a BMP image without visible distortion.
*/

#include <stdio.h>
#include "encode.h"
#include "decode.h"
#include "common.h"
#include <stdio.h>
#include "encode.h"
#include "decode.h"

int main(int argc, char *argv[])
{
    EncodeInfo encodeInfo;  
    DecodeInfo decInfo;     

    // If no command-line arguments are passed
    if (argc == 1)
    {
        printf("Encoding: ./lsb_steg -e <.bmp file> <.txt file> [output file]\n");
        printf("Decoding: ./lsb_steg -d <.bmp file> [output file]\n");
        return 0;
    }

    // Determine operation type (encode or decode)
    int opr = check_operation(argv[1]);

    if (opr == encode)
    {
        // Validate number of arguments for encoding
        if (argc < 4 || argc > 5)
        {
            printf("Encoding: ./lsb_steg -e <.bmp file> <.txt file> [output file]\n");
            printf("Decoding: ./lsb_steg -d <.bmp file> [output file]\n");
            return 0;
        }

        if (do_encoding(argv, &encodeInfo) == failure)
        {
            printf("Read and validate failed\n"); 
            return 0;
        }
        else
        {
            printf("## Encoding Done Successfully ##\n"); 
        }
    }
    // If decode operation is selected
    else if (opr == decode)
    {
        // Validate number of arguments for decoding
        if (argc < 3 || argc > 4)
        {
            printf("Encoding: ./lsb_steg -e <.bmp file> <.txt file> [output file]\n");
            printf("Decoding: ./lsb_steg -d <.bmp file> [output file]\n");
            return 0;
        }

        // Perform decoding
        if (do_decoding(argv, &decInfo) == failure)
        {
            printf("Decoding FAILED\n"); 
            return 0;
        }
        else
        {
            printf("## Decoding Done Successfully ##\n"); 
        }
    }
    // If invalid option is passed
    else
    {
        printf("Invalid option.\n"); 
        printf("Please pass either -e for encoding or -d for decoding.\n");
    }

    return 0; 
}