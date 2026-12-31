/* Adapted from ae3-decomp for AE2, whose start-up code is an older version. */
#include "asm.h"

/* The start-up code, which runs before main(). `entry` is the entry point that the ELF header names. It is shorter than
   the one of Ape Escape 3: it does not clear the registers and has no table of functions to call before main(). */

/* Filled in by the linker. The sizes are symbols as well: the code loads them with lui and addiu, like an address, where
   one lui would do for a number like 0x60000. */
#define BSS_START   D_00536300          /* start of the memory that has to begin as zero */
#define BSS_END     D_619AD8            /* its end, the first byte behind the program */
#define GP_VALUE    D_00534BF0          /* .sdata + 0x7FF0: from there a 16-bit offset reaches all small data */
#define STACK       D_1FA0000           /* the last 384 KB of the 32 MB of main memory */
#define STACK_SIZE  D_60000
#define ARGUMENTS   D_00536780          /* argc, then argv[] */

/* Functions that are known by their address only. */
#define main        func_00136E88
#define _InitSys    func_003A5580

/* Kernel calls: the number goes into v1, the arguments go into a0 to a3 and t0, the result comes back in v0. */
#define SETUP_THREAD 0x3C
#define SETUP_HEAP   0x3D
#define EXIT_THREAD  0x23

/* The first word of the program. Nothing jumps to it; with the alignment there are two nops in front of `entry`. */
LEAF(func_00100000)
    nop
END(func_00100000)

/* entry: clears the memory that has to start as zero, has the kernel set up a stack and a heap, starts the kernel library
   and calls main(argc, argv). The result of main() goes to Exit(), so this code never returns. */
LEAF(entry)
    /* 16 bytes at a time. The nops make the loop seven instructions long, most likely because of a fault of the EE, which
       can leave a loop of six instructions or fewer too early. */
    lui     v0, %hi(BSS_START)
    lui     v1, %hi(BSS_END)
    addiu   v0, v0, %lo(BSS_START)
    addiu   v1, v1, %lo(BSS_END)
1:  sq      zero, 0(v0)
    nop
    sltu    at, v0, v1
    nop
    nop
    bnez    at, 1b
     addiu  v0, v0, 16

    /* sp = SetupThread(gp, stack, stack size, argument block, return address): makes this code the first thread. The
       kernel puts argc and argv[] into the argument block. */
    lui     a0, %hi(GP_VALUE)
    lui     a1, %hi(STACK)
    lui     a2, %hi(STACK_SIZE)
    lui     a3, %hi(ARGUMENTS)
    lui     t0, %hi(_root)
    addiu   a0, a0, %lo(GP_VALUE)
    addiu   a1, a1, %lo(STACK)
    addiu   a2, a2, %lo(STACK_SIZE)
    addiu   a3, a3, %lo(ARGUMENTS)
    addiu   t0, t0, %lo(_root)
    move    gp, a0
    li      v1, SETUP_THREAD
    syscall
    move    sp, v0

    /* SetupHeap(start, size): the heap of the C library, right behind the program. A size of -1 stands for all memory up
       to the stack. */
    lui     a0, %hi(BSS_END)
    lui     a1, 0
    addiu   a0, a0, %lo(BSS_END)
    addiu   a1, a1, -1
    li      v1, SETUP_HEAP
    syscall

    jal     _InitSys                    /* the kernel library: alarms, threads, TLB */
     nop
    jal     FlushCache                  /* 0: write the data cache back to memory */
     move   a0, zero

    ei                                  /* allow interrupts */
    lui     v0, %hi(ARGUMENTS)
    addiu   v0, v0, %lo(ARGUMENTS)
    lw      a0, 0(v0)                   /* argc */
    jal     main
     addiu  a1, v0, 4                   /* argv */
    j       Exit
     move   a0, v0
END(entry)

/* void _exit(int status): the end of the program for the C library. The status is not passed on. */
LEAF(_exit)
    j       Exit
     move   a0, zero
END(_exit)

/* The return address that SetupThread gives the first thread: ExitThread(), which ends the thread that calls it. There
   is no way back from that call, so nothing follows it. `entry` leaves through Exit() and does not come here. */
LEAF(_root)
    li      v1, EXIT_THREAD
    syscall
END(_root)
