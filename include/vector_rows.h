#ifndef VECTOR_ROWS_H
#define VECTOR_ROWS_H

#include "common.h"

/* Two views of the same 0x2200-byte records. The vectors are 0xB0 bytes apart. */
typedef struct { s128 v; u8 pad[0x21F0]; } VectorRow;
typedef struct { u8 pad[0x37E90]; VectorRow row[2]; } FirstVectors;
typedef struct { u8 pad[0x37F40]; VectorRow row[2]; } SecondVectors;

#endif
