/* The EE kernel's system calls, 0039C710 to 0039CF9F, in the order of the executable (0039C700, call 0, is left
   out: the compiler writes the number 0 with another instruction). Each is one C function around the syscall instruction
   (include/ee_kernel_traps.h). The number of the call is what identifies it; a func_ name means that the number alone does not.
   matching device: the kernel wants the number and the arguments in fixed registers. */
#include "common.h"
#include "ee_kernel_traps.h"

struct Semaphore;
struct SifDmaTransfer;
struct ThreadParams;
struct ThreadStatus;
typedef void (*SbusHandler)(int cause);

void ResetEE(u32 flags)
{
    register u32 a0 __asm__("$4") = flags;
    VOID_TRAP(0x01, "r"(a0));
}

void SetGsCrt(int interlace, int videoMode, int field)
{
    register int a0 __asm__("$4") = interlace;
    register int a1 __asm__("$5") = videoMode;
    register int a2 __asm__("$6") = field;
    VOID_TRAP(0x02, "r"(a0), "r"(a1), "r"(a2));
}

int RFU003(void)
{
    TRAP(0x03);
}

void _Exit(int status)
{
    register int a0 __asm__("$4") = status;
    VOID_TRAP(0x04, "r"(a0));
}

CALL0(RFU005, 0x5)

void _LoadExecPS2(const char *filename, int argc, char **argv)
{
    register const char * a0 __asm__("$4") = filename;
    register int a1 __asm__("$5") = argc;
    register char ** a2 __asm__("$6") = argv;
    VOID_TRAP(0x06, "r"(a0), "r"(a1), "r"(a2));
}

int _ExecPS2(void *entry, void *gp, int argc, char **argv)
{
    register void * a0 __asm__("$4") = entry;
    register void * a1 __asm__("$5") = gp;
    register int a2 __asm__("$6") = argc;
    register char ** a3 __asm__("$7") = argv;
    TRAP(0x07, "r"(a0), "r"(a1), "r"(a2), "r"(a3));
}

void RFU008(void) { VOID_TRAP(8); }

void RFU009(u32 first, u32 second)
{
    register u32 a0 __asm__("$4") = first;
    register u32 a1 __asm__("$5") = second;
    VOID_TRAP(9, "r"(a0), "r"(a1));
}

CALL2(AddSbusIntcHandler, 0x0a, int, cause, SbusHandler, handler)
CALL1(RemoveSbusIntcHandler, 0x0b, int, cause)
CALL1(Interrupt2Iop, 0x0c, int, cause)
CALL0(SetVTLBRefillHandler, 0xd)
CALL0(SetVCommonHandler, 0xe)
CALL0(SetVInterruptHandler, 0xf)
CALL0(AddIntcHandler, 0x10)
CALL0(AddIntcHandler2, 0x10)
CALL2(RemoveIntcHandler, 0x11, int, cause, int, handlerId)
CALL0(AddDmacHandler, 0x12)
CALL0(AddDmacHandler2, 0x12)
CALL2(RemoveDmacHandler, 0x13, int, channel, int, handlerId)
CALL1(_EnableIntc, 0x14, int, cause)
CALL1(_DisableIntc, 0x15, int, cause)
CALL1(_EnableDmac, 0x16, int, channel)
CALL1(_DisableDmac, 0x17, int, channel)
CALL0(SetAlarm, 0xfc)
CALL0(ReleaseAlarm, 0xfd)
CALL0(_iEnableIntc, -26)
CALL0(_iDisableIntc, -27)
CALL0(_iEnableDmac, -28)
CALL0(_iDisableDmac, -29)
CALL1(iSetAlarm, -0xfe, int, id)
CALL1(iReleaseAlarm, -0xff, int, id)
CALL1(CreateThread, 0x20, struct ThreadParams *, params)
CALL1(DeleteThread, 0x21, int, thread)
CALL2(_StartThread, 0x22, int, thread, void *, args)

void ExitThread(void)
{
    VOID_TRAP(0x23);
}

void ExitDeleteThread(void)
{
    VOID_TRAP(0x24);
}

CALL1(TerminateThread, 0x25, int, thread)
CALL1(iTerminateThread, -0x26, int, thread)

void DisableDispatchThread(void) { VOID_TRAP(0x27); }

void EnableDispatchThread(void) { VOID_TRAP(0x28); }

CALL2(ChangeThreadPriority, 0x29, int, thread, int, priority)
CALL2(iChangeThreadPriority, -0x2a, int, thread, int, priority)
CALL1(RotateThreadReadyQueue, 0x2b, int, priority)
CALL1(_iRotateThreadReadyQueue, -0x2c, int, priority)
CALL1(ReleaseWaitThread, 0x2d, int, thread)
CALL1(iReleaseWaitThread, -0x2e, int, thread)
CALL0(GetThreadId, 0x2f)
CALL2(ReferThreadStatus, 0x30, int, thread, struct ThreadStatus *, status)
CALL2(iReferThreadStatus, -0x31, int, thread, struct ThreadStatus *, status)
CALL0(SleepThread, 0x32)
CALL1(WakeupThread, 0x33, int, thread)
CALL1(_iWakeupThread, -0x34, int, thread)
CALL1(CancelWakeupThread, 0x35, int, thread)
CALL1(iCancelWakeupThread, -0x36, int, thread)
CALL1(SuspendThread, 0x37, int, thread)
CALL1(_iSuspendThread, -0x38, int, thread)
CALL1(ResumeThread, 0x39, int, thread)
CALL1(iResumeThread, -0x3a, int, thread)
CALL0(JoinThread, 0x3b)
CALL0(RFU060, 0x3c)

void RFU061(void *start, int size)
{
    register void * a0 __asm__("$4") = start;
    register int a1 __asm__("$5") = size;
    VOID_TRAP(0x3d, "r"(a0), "r"(a1));
}

CALL0(EndOfHeap, 0x3e)

int RFU063(void)
{
    TRAP(0x3F);
}

CALL1(CreateSema, 0x40, struct Semaphore *, params)
CALL1(DeleteSema, 0x41, int, sema)
CALL1(SignalSema, 0x42, int, sema)
CALL1(iSignalSema, -0x43, int, sema)
CALL1(WaitSema, 0x44, int, sema)
CALL1(PollSema, 0x45, int, sema)
CALL1(iPollSema, -0x46, int, sema)
CALL2(ReferSemaStatus, 0x47, int, sema, struct Semaphore *, status)
CALL2(iReferSemaStatus, -0x48, int, sema, struct Semaphore *, status)
CALL1(RFU073, 0x49, int, id)

void SetOsdConfigParam(void *config)
{
    register void *a0 __asm__("$4") = config;
    VOID_TRAP(0x4a, "r"(a0));
}

void GetOsdConfigParam(void *config)
{
    register void *a0 __asm__("$4") = config;
    VOID_TRAP(0x4b, "r"(a0));
}

void GetGsHParam(void *first, void *second, void *third)
{
    register void * a0 __asm__("$4") = first;
    register void * a1 __asm__("$5") = second;
    register void * a2 __asm__("$6") = third;
    VOID_TRAP(0x4c, "r"(a0), "r"(a1), "r"(a2));
}

CALL0(GetGsVParam, 0x4d)

void SetGsHParam(void *first, void *second, void *third, void *fourth)
{
    register void * a0 __asm__("$4") = first;
    register void * a1 __asm__("$5") = second;
    register void * a2 __asm__("$6") = third;
    register void * a3 __asm__("$7") = fourth;
    VOID_TRAP(0x4e, "r"(a0), "r"(a1), "r"(a2), "r"(a3));
}

void SetGsVParam(int value)
{
    register int a0 __asm__("$4") = value;
    VOID_TRAP(0x4f, "r"(a0));
}

CALL1(RFU080_CreateEventFlag, 0x50, const void *, parameters)
CALL1(RFU081_DeleteEventFlag, 0x51, int, id)
CALL2(RFU082_SetEventFlag, 0x52, int, id, u32, bits)
CALL2(RFU083_iSetEventFlag, -0x53, int, id, u32, bits)

int RFU084_ClearEventFlag(void)
{
    TRAP(0x54);
}

int RFU085_iClearEventFlag(u32 pageMask, u32 entryHi, u32 entryLo0, u32 entryLo1)
{
    register u32 a0 __asm__("$4") = pageMask;
    register u32 a1 __asm__("$5") = entryHi;
    register u32 a2 __asm__("$6") = entryLo0;
    register u32 a3 __asm__("$7") = entryLo1;
    TRAP(-0x55, "r"(a0), "r"(a1), "r"(a2), "r"(a3));
}

int RFU086_WaitEvnetFlag(u32 index, u32 pageMask, u32 entryHi, u32 entryLo0, u32 entryLo1)
{
    register u32 a0 __asm__("$4") = index;
    register u32 a1 __asm__("$5") = pageMask;
    register u32 a2 __asm__("$6") = entryHi;
    register u32 a3 __asm__("$7") = entryLo0;
    register u32 a4 __asm__("$8") = entryLo1;
    TRAP(0x56, "r"(a0), "r"(a1), "r"(a2), "r"(a3), "r"(a4));
}

int RFU087_PollEvnetFlag(u32 index, u32 *pageMask, u32 *entryHi, u32 *entryLo0, u32 *entryLo1)
{
    register u32 a0 __asm__("$4") = index;
    register u32 * a1 __asm__("$5") = pageMask;
    register u32 * a2 __asm__("$6") = entryHi;
    register u32 * a3 __asm__("$7") = entryLo0;
    register u32 * a4 __asm__("$8") = entryLo1;
    TRAP(0x57, "r"(a0), "r"(a1), "r"(a2), "r"(a3), "r"(a4));
}

int RFU088_iPollEvnetFlag(u32 entryHi, u32 *pageMask, u32 *entryLo0, u32 *entryLo1)
{
    register u32 a0 __asm__("$4") = entryHi;
    register u32 * a1 __asm__("$5") = pageMask;
    register u32 * a2 __asm__("$6") = entryLo0;
    register u32 * a3 __asm__("$7") = entryLo1;
    TRAP(-0x58, "r"(a0), "r"(a1), "r"(a2), "r"(a3));
}

CALL1(RFU089_ReferEventFlagStatus, 0x59, u32, page)

int RFU090_iReferEventFlagStatus(void *destination, const void *source, int size)
{
    register void *a0 __asm__("$4") = destination;
    register const void *a1 __asm__("$5") = source;
    register int a2 __asm__("$6") = size;
    TRAP(-0x5a, "r"(a0), "r"(a1), "r"(a2));
}

CALL0(RFU091, 0x5b)
CALL0(EnableIntcHandler, 0x5c)
CALL0(iEnableIntcHandler, -92)
CALL0(DisableIntcHandler, 0x5d)
CALL0(iDisableIntcHandler, -93)
CALL0(EnableDmacHandler, 0x5e)
CALL0(iEnableDmacHandler, -94)
CALL0(DisableDmacHandler, 0x5f)
CALL0(iDisableDmacHandler, -95)
CALL0(KSeg0, 0x60)
CALL1(EnableCache, 0x61, int, cache)
CALL1(DisableCache, 0x62, int, cache)
CALL0(GetCop0, 0x63)
CALL0(FlushCache, 0x64)
CALL0(CpuConfig, 0x66)
CALL0(iGetCop0, -103)
CALL0(iFlushCache, -104)
CALL0(iCpuConfig, -106)

void sceSifStopDma(void)
{
    VOID_TRAP(0x6b);
}

CALL0(SetCPUTimerHandler, 0x6c)
CALL0(SetCPUTimer, 0x6d)

void SetOsdConfigParam2(void *config, int size, int offset)
{
    register void *a0 __asm__("$4") = config;
    register int a1 __asm__("$5") = size;
    register int a2 __asm__("$6") = offset;
    VOID_TRAP(0x6e, "r"(a0), "r"(a1), "r"(a2));
}

void GetOsdConfigParam2(void *config, int size, int offset)
{
    register void *a0 __asm__("$4") = config;
    register int a1 __asm__("$5") = size;
    register int a2 __asm__("$6") = offset;
    VOID_TRAP(0x6f, "r"(a0), "r"(a1), "r"(a2));
}

CALL0(GsGetIMR, 0x70)
CALL0(iGsGetIMR, -112)
CALL0(GsPutIMR, 0x71)
CALL0(iGsPutIMR, -113)

void SetPgifHandler(void *handler)
{
    register void * a0 __asm__("$4") = handler;
    VOID_TRAP(0x72, "r"(a0));
}

void SetVSyncFlag(u32 *flag, u64 *stamp)
{
    register u32 * a0 __asm__("$4") = flag;
    register u64 * a1 __asm__("$5") = stamp;
    VOID_TRAP(0x73, "r"(a0), "r"(a1));
}

void RFU116(int number, void *handler)
{
    register int a0 __asm__("$4") = number;
    register void * a1 __asm__("$5") = handler;
    VOID_TRAP(0x74, "r"(a0), "r"(a1));
}

int _print(void)
{
    TRAP(0x75);
}

CALL1(sceSifDmaStat, 0x76, int, transferId)
CALL1(isceSifDmaStat, -0x76, int, transferId)
CALL2(sceSifSetDma, 0x77, struct SifDmaTransfer *, transfers, int, count)
CALL2(isceSifSetDma, -0x77, struct SifDmaTransfer *, transfers, int, count)

void sceSifSetDChain(void)
{
    VOID_TRAP(0x78);
}

void isceSifSetDChain(void)
{
    VOID_TRAP(-0x78);
}

CALL2(sceSifSetReg, 0x79, unsigned, reg, int, value)
CALL1(sceSifGetReg, 0x7a, unsigned, reg)

void _ExecOSD(int argc, char **argv)
{
    register int a0 __asm__("$4") = argc;
    register char ** a1 __asm__("$5") = argv;
    VOID_TRAP(0x7b, "r"(a0), "r"(a1));
}

CALL2(Deci2Call, 0x7c, int, operation, u32 *, args)

void PSMode(void)
{
    VOID_TRAP(0x7d);
}

CALL0(MachineType, 0x7e)
CALL0(GetMemorySize, 0x7f)
CALL0(_InitTLB, 0x82)
