/* Copies of system calls inside other parts of the library, which use numbers that they set up themselves. Each is one C function around the syscall instruction
   (include/ee_kernel_traps.h). The number of the call is what identifies it; a func_ name means that the number alone does not.
   matching device: the kernel wants the number and the arguments in fixed registers. */
#include "common.h"
#include "ee_kernel_traps.h"

CALL0(setup_0039D820, 0x74)
CALL0(Copy_0039D830, 0x5a)
CALL0(GetEntryAddress_0039D878, 0x5b)
CALL0(func_003A4C90, 0x5a)
CALL0(func_003A4CD8, 0x5b)
CALL0(func_003A4CE8, 0x74)
CALL0(func_003A4DB0, 0x55)
CALL0(func_003A4DC0, -85)
CALL0(_SetTLBEntry, 0x56)
CALL0(func_003A4E10, -86)
CALL0(func_003A4E20, 0x57)
CALL0(func_003A4E30, -87)
CALL0(func_003A4E40, 0x58)
CALL0(func_003A4E50, -88)
CALL0(func_003A4E60, 0x59)
CALL0(func_003A5500, 0x83)
CALL0(func_003A5550, 0x74)
CALL0(setup_003A55C0, 0x74)
CALL0(Copy_003A55D0, 0x5a)
CALL0(GetEntryAddress_003A5618, 0x5b)
