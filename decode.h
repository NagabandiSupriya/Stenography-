#ifndef DECODE_H                    // Check if DECODE_H is not defined
#define DECODE_H                    // Define DECODE_H to prevent multiple inclusion

#include "common.h"                

typedef struct DecodeInfo          
{
    char *encoded_image_fname;      // Name of the encoded image file
    FILE *encode_image_fptr;        // File pointer for encoded image

    char output_fname[30];          // Output (decoded) file name
    FILE *output_fptr;              // File pointer for output file
} DecodeInfo;

/* Function prototypes for decoding */

/* Validate decode command-line arguments */
Status validate_decode_args(char *argv[], DecodeInfo *decInfo);

/* Perform the complete decoding process */
Status do_decoding(char *argv[], DecodeInfo *decInfo);

/* Open required image and output files */
Status open_image_files(DecodeInfo *decInfo);

/* Decode and verify the magic string */
Status decode_magic_string(const char *magic_string, DecodeInfo *decInfo);

/* Decode the secret file extension */
Status decode_secret_file_extn(DecodeInfo *decInfo);

/* Decode the secret file data */
Status decode_secret_file_data(DecodeInfo *decInfo);

/* Decode 1 byte from LSBs of 8-byte buffer */
char decode_1byte_from_lsb(char *buffer_8);

/* Decode 4 bytes (integer) from LSBs of 32-byte buffer */
int decode_4byte_from_lsb(char *buffer_32);

#endif                              
