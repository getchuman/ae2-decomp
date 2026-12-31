#include "asm.h"

/* System call 0, which has the EE start anew. The other kernel calls of this library are in
   src/lib/sdk/kernel/kernel_calls.c: C around one instruction. This one loads the number 0 with addiu, where the compiler
   takes a move from register zero, so its source is assembly. */
LEAF(RFU000_FullReset)
    li      v1, 0
    syscall
    jr      ra
     nop
END(RFU000_FullReset)
