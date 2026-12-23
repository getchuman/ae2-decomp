typedef unsigned int u32;
typedef unsigned int size_t;

void *memcpy(void *, const void *, size_t);
char *strncpy(char *, const char *, size_t);

typedef struct {
    int command;
    void *buff;
    void *cbuff;
    int mode;
    int pad[5];
    int serve;
    int pad2[2];
} sceSifClientData;

struct _lf_module_load_arg {
    union {
        int arg_len;
        int result;
    } p0;
    union {
        int modres;
        int id;
    } p1;
    char path[252];
    char args[252];
};

typedef struct { char b[252]; } _lf_argbuf;

extern struct _lf_module_load_arg D_006181C0;
extern sceSifClientData D_006183C0;

int _lf_bind();
int _lf_version();
int sceSifCallRpc(sceSifClientData *, u32, u32, void *, int, void *, int, void *, void *);

int _sceSifLoadModule(const char *path, int arg_len, const char *args, int *modres, int fno)
{
    if (_lf_bind() < 0)
        return -0x10000;
    if (_lf_version())
        return -0x10004;

    strncpy(D_006181C0.path, path, 252);
    D_006181C0.path[251] = 0;
    if (args) {
        if (arg_len > 252) {
            memcpy(D_006181C0.args, args, 252);
            D_006181C0.p0.arg_len = 252;
        } else {
            memcpy(D_006181C0.args, args, arg_len);
            D_006181C0.p0.arg_len = arg_len;
        }
    } else {
        D_006181C0.args[0] = 0;
        D_006181C0.p0.arg_len = 0;
    }

    if (sceSifCallRpc(&D_006183C0, fno, 0, &D_006181C0, 512, &D_006181C0, 8, 0, 0) < 0)
        return -0x10001;

    {
        int r = D_006181C0.p0.result;
        *modres = D_006181C0.p1.modres;
        return r;
    }
}
