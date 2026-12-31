#include "common.h"

void sceSifInitRpc(u32);
s32 sceCdInit(s32);
s32 sceSifRebootIop(const char *);
s32 sceSifSyncIop(void);
void sceSifLoadFileReset(void);
s32 sceFsReset(void);
void disc_init(s32);
s32 sceCdMmode(s32);
char *disc_path(const char *);
s32 sceSifLoadModule(const char *, s32, const char *);
s32 sceSifInitIopHeap(void);
void iop_message_init(void);
void iop_message_print(const char *, ...);
s32 func_001A1E38(void);
s32 func_001A1EB0(void);
extern const char *D_003DE190[];
extern const char D_004FA658[], D_004FA670[], D_004FA688[], D_004FA698[];

void iop_init(void) {
    const char *image;
    s32 i;

    sceSifInitRpc(0);
    sceCdInit(0);
    image = disc_path(D_004FA658);
    while (sceSifRebootIop(image) == 0) {
    }
    while (sceSifSyncIop() == 0) {
    }
    sceSifInitRpc(0);
    sceSifLoadFileReset();
    sceFsReset();
    disc_init(0);
    sceCdMmode(2);
    for (i = 0; D_003DE190[i] != 0; i++) {
        sceSifLoadModule(disc_path(D_003DE190[i]), 0, 0);
    }
    sceSifInitIopHeap();
    iop_message_init();
    iop_message_print(D_004FA670);
    iop_message_print(D_004FA688, func_001A1E38());
    iop_message_print(D_004FA698, func_001A1EB0());
}
