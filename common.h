#ifndef COMMON_H          // Check if COMMON_H is not defined
#define COMMON_H          // Define COMMON_H to avoid multiple inclusion

#define MAGIC_STRING "#*" // Define a magic string used for identification

typedef enum              
{
    unsupported,          //0
    encode,               //1
    decode                //2
} Opr_type;

typedef enum              
{
    failure,              //0
    success               //1
} Status;

#endif                    // End of COMMON_H guard
