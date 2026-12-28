/* Adapted from ae3-decomp for AE2 RPC clients and version checks. */
#include "common.h"

typedef struct {
    int pad[9];
    void *serve;
} sceSifClientData;

extern sceSifClientData D_0060D988;
extern sceSifClientData D_0060D9B0;
extern int D_0060DE80[16];
extern char D_0060DE00[];
extern char D_00529288[];
extern char D_005292A0[];
extern char D_005292C8[];
extern char D_005292F0[];

int sceSifInitRpc(unsigned int mode);
int sceSifBindRpc(sceSifClientData *cd, unsigned int request, unsigned int mode);
int func_0036BBA8(void);
int printf(const char *fmt, ...);
void func_0036C5E0(const char *fmt, ...);
void exit(int);
int sceDbcSetWorkAddr(void *addr);

int sceDbcInit(void)
{
    int i;
    int ver;

    sceSifInitRpc(0);

    while (1) {
        if (sceSifBindRpc(&D_0060D988, 0x80000900, 0) < 0) {
            func_0036C5E0(D_00529288);
            exit(-1);
        }
        if (D_0060D988.serve != 0) {
            break;
        }
        i = 0x10000;
        while (i--) ;
    }

    while (1) {
        if (sceSifBindRpc(&D_0060D9B0, 0x8000091B, 0) < 0) {
            func_0036C5E0(D_00529288);
            exit(-1);
        }
        if (D_0060D9B0.serve != 0) {
            break;
        }
        i = 0x10000;
        while (i--) ;
    }

    ver = func_0036BBA8();
    if ((ver >> 8) != 2) {
        printf(D_005292A0);
        printf(D_005292C8, 2, 0, ver >> 8, ver & 0xFF);
        return 0;
    }

    for (i = 15; i >= 0; i--) {
        D_0060DE80[i] = 0;
    }
    func_0036C5E0(D_005292F0, D_0060DE00);
    sceDbcSetWorkAddr(D_0060DE00);
    return 1;
}
