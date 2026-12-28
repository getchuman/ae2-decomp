#include "common.h"

typedef struct {
    int sector, count;
    void *destination;
    int command;
    u8 mode[4];
} StreamCommand;

extern int D_004E0ED0, D_004E0EE8, D_004E2930;
extern StreamCommand D_004E0FC0;
extern u32 D_004E0F40[];
extern u8 D_004E2090[], D_0060E158[];
extern const char D_00529778[], D_00529790[], D_005297A8[];
extern const char D_00529698[], D_005296C8[], D_00529710[];

int _sceCd_ncmd_prechk(int);
void scePrintf(const char *, ...);
void sceSifWriteBackDCache(void *, int);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int SignalSema(int);
void func_0036D378(u16);

int cdreadstm(int sector, int count, void *destination, int command, const u8 *mode)
{
    StreamCommand *packet = &D_004E0FC0;
    u32 result;

    if (!_sceCd_ncmd_prechk(15))
        return 0;
    if (D_004E0ED0 > 0)
        scePrintf(D_00529778);
    packet->sector = sector;
    packet->count = count;
    packet->destination = destination;
    packet->command = command;
    if (mode) {
        packet->mode[0] = mode[0];
        packet->mode[1] = mode[1];
        packet->mode[2] = mode[2];
    }
    if (D_004E0ED0 > 0)
        scePrintf(D_00529790);
    sceSifWriteBackDCache(packet, sizeof(*packet));
    if (sceSifCallRpc(D_004E2090, 9, 0, packet, sizeof(*packet), D_004E0F40, 4, 0, 0) < 0) {
        SignalSema(D_004E0EE8);
        return 0;
    }
    if (D_004E0ED0 > 0)
        scePrintf(D_005297A8);
    result = *(u32 *)((u32)D_004E0F40 | 0x20000000);
    SignalSema(D_004E0EE8);
    return result;
}

int sceCdStRead(int sectors, u8 *buffer, int mode, int *error)
{
    /* matching device: retain the last error in s7 across calls and the current one in s0. */
    register int lastError __asm__("$23");
    int total;
    int status;
    if (D_004E0ED0 > 0)
        scePrintf(D_00529698, sectors, mode);
    if (!D_004E2930)
        return 0;
    lastError = 0;
    total = 0;
    sceSifWriteBackDCache(buffer, sectors << 11);
    if (mode) {
        int count;
        register int readError __asm__("$16");
        do {
            status = cdreadstm(0, sectors - total, buffer + (total << 11), 2, D_0060E158);
            count = status & 0xffff;
            readError = (u32)status >> 16;
            total += count;
            if (readError) {
                lastError = readError;
                if (D_004E0ED0 > 0)
                    scePrintf(D_005296C8, total, count, sectors, readError);
            } else if (!count) {
                func_0036D378(8);
            }
        } while (total != sectors && (!readError || count));
        if (D_004E0ED0 > 0)
            scePrintf(D_00529710);
        *error = lastError;
    } else {
        status = cdreadstm(0, sectors, buffer, 2, D_0060E158);
        total = status & 0xffff;
        mode = (u32)status >> 16;
        *error = mode;
    }
    return total;
}
