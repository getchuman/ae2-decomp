/* Adapted from ae3-decomp for the earlier CD/DVD RPC interface. */
extern int D_0060DED0;
extern unsigned char D_0060DED8[];
int ReferThreadStatus(int, void *);
typedef struct {
    int data[0x28 / 4];
} SifRpcClientData;

typedef struct {
    unsigned int lsn;
    unsigned int size;
    char name[16];
    unsigned char date[8];
    unsigned int flag;
} sceCdlFILE;

typedef struct {
    sceCdlFILE fileinfo;
    char name[256];
    void *dest;
} SearchFileBuf;

extern void *memcpy(void *, const void *, unsigned int);
extern void func_0036D710(void);
extern int PollSema(int);
extern int SignalSema(int);
extern int sceCdSync(int);
extern void sceSifInitRpc(int);
extern int sceSifBindRpc(SifRpcClientData *, unsigned int, int);
extern int sceSifCallRpc(SifRpcClientData *, int, int, void *, int, void *, int, void *, void *);
extern void sceSifWriteBackDCache(void *, int);
extern void scePrintf(const char *, ...);

extern int D_004E0ED0;
extern int D_004E0EDC;
extern volatile int D_004E0EE8;
extern int D_004E0F00;
extern SearchFileBuf D_0060DF40;
extern int D_0060E080;
extern SifRpcClientData D_0060E0C0;
extern char D_00529498[];
extern char D_005294B8[];
extern char D_005294D0[];
extern char D_005294E0[];
extern char D_005294F0[];

int sceCdSearchFile(sceCdlFILE *fp, const char *name)
{
    int i;
    int ret;
    int j;

    func_0036D710();
    if (D_004E0EE8 != PollSema(D_004E0EE8)) {
        return 0;
    }
    D_004E0EDC = 1;
    ReferThreadStatus(D_0060DED0, D_0060DED8);
    if (sceCdSync(1)) {
        SignalSema(D_004E0EE8);
        return 0;
    }
    sceSifInitRpc(0);
    if (D_004E0F00 < 0) {
        while (1) {
            if (sceSifBindRpc(&D_0060E0C0, 0x80000597, 0) < 0) {
                if (D_004E0ED0 > 0) {
                    scePrintf(D_00529498);
                }
                j = 0x100000;
                while (j-- != 0) {
                }
                continue;
            }
            if (D_0060E0C0.data[9] != 0) {
                D_004E0F00 = 0;
                break;
            }
            j = 0x100000;
            while (j-- != 0) {
            }
        }
    }
    for (i = 0; i < 256 && (D_0060DF40.name[i] = name[i]) != 0; i++) {
    }
    if (i == 256) {
        D_0060DF40.name[255] = 0;
    }
    D_0060DF40.dest = &D_0060DF40;
    if (D_004E0ED0 > 0) {
        scePrintf(D_005294B8, D_0060DF40.name);
    }
    sceSifWriteBackDCache(&D_0060DF40, sizeof(SearchFileBuf));
    if (sceSifCallRpc(&D_0060E0C0, 0, 0, &D_0060DF40, sizeof(SearchFileBuf), &D_0060E080, 4, 0, 0) < 0) {
        SignalSema(D_004E0EE8);
        return 0;
    }
    memcpy(fp, (void *)((unsigned int)&D_0060DF40 | 0x20000000), sizeof(sceCdlFILE));
    if (D_004E0ED0 > 0) {
        scePrintf(D_005294D0, fp->name);
    }
    if (D_004E0ED0 > 0) {
        scePrintf(D_005294E0, fp->size);
    }
    if (D_004E0ED0 > 0) {
        scePrintf(D_005294F0, fp->lsn);
    }
    ret = *(int *)((unsigned int)&D_0060E080 | 0x20000000);
    SignalSema(D_004E0EE8);
    return ret;
}
