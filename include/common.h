#ifndef COMMON_H
#define COMMON_H

/* Fixed-size types (EE GCC: char 8, short 16, int 32, long long 64 bits). */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
/* 128-bit integers (the EE's general registers are 128 bits; m2c declares 128-bit globals as s128). */
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));

#ifndef NULL
#define NULL 0
#endif

/*
 * matching device: tells the assembler the size of a table that the original has in the same source file as the function. Without a size
 * the assembler takes an unknown symbol for small data and leaves the load `lw reg,%lo(table)(reg)` in front of a jal; when it knows that the
 * table is large, it moves the load into the delay slot, as in the game. The contents are not here. ae3-decomp declares such data without
 * contents (`const State D_X;`), but here the size then comes after the code and has no effect. 9 functions show it: func_002605F0
 */
#define TABLE_IN_THIS_FILE(table, size) __asm__(".extern " #table "," #size)

#endif
