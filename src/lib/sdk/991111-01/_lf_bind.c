#include "common.h"

typedef struct {
    u8 data[0x24];
    void *serve;
    u8 pad[0x28 - 0x28];
} sceSifClientData;

typedef struct {
    u8 b[4];
} lf_word;

extern s32 D_004E4D50;
extern sceSifClientData D_006183C0;
extern lf_word D_006181C0;
extern lf_word D_006183E8;

int sceSifBindRpc(sceSifClientData *, unsigned int, int);
int sceSifCallRpc(sceSifClientData *, unsigned int, unsigned int, void *, int, void *, int, void *, void *);

int _lf_bind(void)
{
    int i;

    if (D_004E4D50 < 0) {
        while (1) {
            if (sceSifBindRpc(&D_006183C0, 0x80000006, 0) < 0)
                return -1;
            if (D_006183C0.serve != 0) {
                D_004E4D50 = 0;
                if (sceSifCallRpc(&D_006183C0, 0xff, 0, 0, 0, &D_006181C0, 4, 0, 0) < 0)
                    return -0x10001;
                D_006183E8 = D_006181C0;
                return 0;
            }
            i = 0x100000;
            while (i--)
                ;
        }
    }
    return 0;
}
