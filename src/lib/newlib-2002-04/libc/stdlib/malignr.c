/* EE size_t is 32-bit and long is 64-bit. */
#define SIZE_T_SMALLER_THAN_LONG
#define INTERNAL_NEWLIB
#define DEFINE_MEMALIGN
#include "mallocr.c"
