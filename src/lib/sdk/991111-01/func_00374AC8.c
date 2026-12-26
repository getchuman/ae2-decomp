#include "common.h"

typedef struct Decoder Decoder;
void func_003744B0(Decoder *);
void func_00374888(Decoder *, int);
u32 func_00374780(Decoder *, int);

/* Byte-align the IPU and find the start-code prefix. */
void func_00374AC8(Decoder *s)
{
    int skip;
    func_003744B0(s);
    skip = (8 - (*(volatile u32 *)0x10002020 & 7)) & 7;
    if (skip)
        func_00374888(s, skip);
    while (func_00374780(s, 24) != 1)
        func_00374888(s, 8);
}
