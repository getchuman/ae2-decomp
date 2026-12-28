/* Adapted from ae3-decomp for AE2's file RPC interface. */
#include "common.h"

typedef struct {
    s32 count, max_count, init_count, wait_threads;
    u32 attr, option;
} SemaParam;

typedef struct {
    s32 fd, mode, reserved[2];
} Iob;

typedef struct {
    s32 sema;
    void *rbuf;
    s32 rsize;
} Reply;

typedef struct { Reply reply; s32 fd, reserved; } CloseRpc;
typedef struct { Reply reply; s32 fd; void *entry; s32 reserved[3]; } ReadDirectoryRpc;
typedef struct { Reply reply; void *driver; } AddDriverRpc;
typedef struct { Reply reply; char name[1024]; } PathRpc;
typedef struct { Reply reply; char name[1024], target[1024]; } TwoPathRpc;
typedef struct { Reply reply; u32 size; char *out; char name[1024]; } ReadLinkRpc;

/* The file server reuses one aligned send area for these wire formats. */
typedef struct { Reply reply; char name[1024], target[1024]; u8 data[1024]; s32 size; } FormatRpc;
typedef struct { Reply reply; char name[1024], target[1024]; u8 data[1024]; s32 flags, size; } MountRpc;

typedef struct { Reply reply; s32 fd; void *buffer; s32 length, reserved, iob; } ReadFileRpc;
typedef struct {
    Reply reply;
    s32 fd;
    void *buffer;
    s32 length, prefixLength;
    u8 prefix[16];
    s32 iob;
} WriteFileRpc;
typedef struct { Reply reply; s32 fd; long long offset; s32 whence, iob; } Seek64Rpc;

typedef struct {
    Reply reply;
    char name[1024];
    u8 input[1024];
    int command;
    u32 inputSize;
    void *output;
    u32 outputSize;
} DeviceRpc;
typedef union {
    DeviceRpc device;
    ReadFileRpc readFile;
    WriteFileRpc writeFile;
    Seek64Rpc seek64;
    FormatRpc format;
    MountRpc mount;
    CloseRpc close;
    ReadDirectoryRpc read;
    AddDriverRpc driver;
    PathRpc path;
    TwoPathRpc paths;
    ReadLinkRpc link;
    u32 config[2];
    unsigned char bytes[0x80c];
} FsRequest;
extern FsRequest D_00616C80;
extern s32 D_004E4D38;
extern u8 D_00617F40[];
extern s32 D_006178C0[];
extern s32 D_004E4D40;
extern s32 D_004E4D44;
extern volatile s32 D_004E4CB8[32];
extern Iob D_00617D40[];
extern u8 D_00617900[];

Iob *get_iob(s32 fd);
Iob *new_iob(void);
s32 sceFsInit(void);
s32 _sceFsWaitS(s32 command);
void func_003A0798(void);
s32 CreateSema(SemaParam *);
s32 DeleteSema(s32);
s32 WaitSema(s32);
s32 SignalSema(s32);
s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void *, void *);
void sceSifWriteBackDCache(void *, s32);

/* Copy until the first terminator or the end of the request's 1024-byte path field. */
#define COPY_PATH_BYTES(dest, source, i) \
    for ((i) = 0; (i) < 1024; (i)++) { \
        if (((dest)[i] = (source)[i]) == 0) { \
            break; \
        } \
    }

s32 sceDclose(s32 fd) {
    CloseRpc *rd = &D_00616C80.close;
    Iob *iob;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ok;

    iob = get_iob(fd);
    _sceFsWaitS(10);
    if (!D_004E4D38) {
        func_003A0798();
        return -1;
    }
    if (iob == NULL || iob->mode == 0) {
        func_003A0798();
        return -9;
    }
    rd->fd = iob->fd;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    rd->reply.sema = sema;
    rd->reply.rbuf = &result;
    rd->reply.rsize = 4;
    if (sceSifCallRpc(D_00617F40, 10, 0, rd, 0x14, D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    iob->mode = 0;
    ok = *(s32 *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ok == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    if (result < 0) {
        return result;
    }
    return 0;
}

s32 sceDread(s32 fd, void *entry) {
    ReadDirectoryRpc *rd = &D_00616C80.read;
    Iob *iob;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ok;

    iob = get_iob(fd);
    _sceFsWaitS(11);
    if (!D_004E4D38) {
        func_003A0798();
        return -1;
    }
    if (iob == NULL || iob->mode == 0) {
        func_003A0798();
        return -9;
    }
    rd->fd = iob->fd;
    rd->entry = entry;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    rd->reply.sema = sema;
    rd->reply.rbuf = &result;
    rd->reply.rsize = 4;
    if (sceSifCallRpc(D_00617F40, 11, 0, rd, sizeof(*rd), D_006178C0, 4, 0, 0) < 0) {
        WaitSema(sema);
        func_003A0798();
        return -11;
    }
    ok = *(s32 *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ok == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}

s32 sceAddDrv(void *driver) {
    AddDriverRpc *rd = &D_00616C80.driver;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ok;

    _sceFsWaitS(15);
    if (!D_004E4D38) {
        sceFsInit();
    }
    rd->driver = driver;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    rd->reply.sema = sema;
    rd->reply.rbuf = &result;
    rd->reply.rsize = 4;
    if (sceSifCallRpc(D_00617F40, 15, 0, rd, sizeof(*rd), D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -1;
    }
    ok = *(s32 *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ok == 0) {
        DeleteSema(sema);
        return -1;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}

s32 _sceCallCode(const char *, s32);
s32 sceDopen(const char *path) {
    Iob *iob;
    s32 result;
    _sceFsWaitS(9);
    if (!D_004E4D38)
        sceFsInit();
    func_003A0798();
    iob = new_iob();
    if (!iob)
        return -19;
    result = _sceCallCode(path, 9);
    if (result < 0) {
        WaitSema(D_004E4D40);
        iob->mode = 0;
        SignalSema(D_004E4D40);
        return result;
    }
    {
        WaitSema(D_004E4D40);
        iob->fd = result;
        result = iob - D_00617D40;
        SignalSema(D_004E4D40);
    }
    return result;
}

s32 sceSymlink(const char *name, const char *target) {
    TwoPathRpc *rd = &D_00616C80.paths;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ok;
    s32 i;

    _sceFsWaitS(0x11);
    if (D_004E4D38 == 0) {
        sceFsInit();
    }
    COPY_PATH_BYTES(rd->name, name, i)
    if (i == 0x400) {
        rd->name[0x3FF] = 0;
    }
    COPY_PATH_BYTES(rd->target, target, i)
    if (i == 0x400) {
        rd->target[0x3FF] = 0;
    }
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    rd->reply.rbuf = &result;
    rd->reply.sema = sema;
    rd->reply.rsize = 4;
    if (sceSifCallRpc(D_00617F40, 0x18, 0, &D_00616C80, sizeof(*rd), D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    ok = *(s32 *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ok == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}

s32 sceRename(const char *name, const char *target) {
    TwoPathRpc *rd = &D_00616C80.paths;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ok;
    s32 i;

    _sceFsWaitS(0x11);
    if (D_004E4D38 == 0) {
        sceFsInit();
    }
    COPY_PATH_BYTES(rd->name, name, i)
    if (i == 0x400) {
        rd->name[0x3FF] = 0;
    }
    COPY_PATH_BYTES(rd->target, target, i)
    if (i == 0x400) {
        rd->target[0x3FF] = 0;
    }
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    rd->reply.rbuf = &result;
    rd->reply.sema = sema;
    rd->reply.rsize = 4;
    sceSifWriteBackDCache(&D_00616C80, sizeof(*rd));
    if (sceSifCallRpc(D_00617F40, 0x11, 0, &D_00616C80, sizeof(*rd), D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    ok = *(s32 *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ok == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}

s32 sceReadlink(const char *name, char *out, u32 size) {
    ReadLinkRpc *rd = &D_00616C80.link;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ok;
    s32 i;

    _sceFsWaitS(0x11);
    if (D_004E4D38 == 0) {
        sceFsInit();
    }
    COPY_PATH_BYTES(rd->name, name, i)
    if (i == 0x400) {
        rd->name[0x3FF] = 0;
    }
    if (size >= 0x400)
        size = 0x3FF;
    rd->out = out;
    rd->size = size;
    sceSifWriteBackDCache(out, size);
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    rd->reply.rbuf = &result;
    rd->reply.sema = sema;
    rd->reply.rsize = 4;
    if (sceSifCallRpc(D_00617F40, 0x19, 0, &D_00616C80, 0x80C, D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    ok = *(s32 *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ok == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}

s32 sceFormat(const char *name, const char *target, const u8 *options, s32 size) {
    FormatRpc *rd = &D_00616C80.format;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ok;
    s32 i;

    _sceFsWaitS(0xe);
    if (D_004E4D38 == 0) {
        sceFsInit();
    }
    COPY_PATH_BYTES(rd->name, name, i)
    if (i == 0x400) {
        rd->name[0x3FF] = 0;
    }
    if (!target) {
        rd->target[0] = 0;
    } else {
        COPY_PATH_BYTES(rd->target, target, i)
        if (i == 0x400) {
            rd->target[0x3FF] = 0;
        }
    }
    if (size > 1024) {
        func_003A0798();
        return -7;
    }
    for (i = 0; i < size; ++i)
        rd->data[i] = options[i];
    rd->size = size;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    rd->reply.rbuf = &result;
    rd->reply.sema = sema;
    rd->reply.rsize = 4;
    sceSifWriteBackDCache(&D_00616C80, sizeof(*rd));
    if (sceSifCallRpc(D_00617F40, 0xe, 0, &D_00616C80, sizeof(*rd), D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    ok = *(s32 *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ok == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}

s32 sceMount(const char *name, const char *target, s32 flags, const u8 *options, s32 size) {
    MountRpc *rd = &D_00616C80.mount;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ok;
    s32 i;

    _sceFsWaitS(0x14);
    if (D_004E4D38 == 0) {
        sceFsInit();
    }
    COPY_PATH_BYTES(rd->name, name, i)
    if (i == 0x400) {
        rd->name[0x3FF] = 0;
    }
    COPY_PATH_BYTES(rd->target, target, i)
    if (i == 0x400) {
        rd->target[0x3FF] = 0;
    }
    if (size > 1024) {
        func_003A0798();
        return -7;
    }
    for (i = 0; i < size; ++i)
        rd->data[i] = options[i];
    rd->size = size;
    rd->flags = flags;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    rd->reply.rbuf = &result;
    rd->reply.sema = sema;
    rd->reply.rsize = 4;
    sceSifWriteBackDCache(&D_00616C80, sizeof(*rd));
    if (sceSifCallRpc(D_00617F40, 0x14, 0, &D_00616C80, sizeof(*rd), D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    ok = *(s32 *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ok == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}

int sceRead(int fd, void *buffer, int length)
{
    ReadFileRpc *arg = &D_00616C80.readFile;
    int mode;
    Iob *iob;
    SemaParam sp;
    int result;
    int sema;
    int flags;
    int i;
    int ret;

    iob = get_iob(fd);
    _sceFsWaitS(2);
    if (!D_004E4D38) {
        func_003A0798();
        return -1;
    }
    if (iob == 0 || (mode = iob->mode) == 0) {
        func_003A0798();
        return -9;
    }
    arg->fd = iob->fd;
    arg->buffer = buffer;
    arg->length = length;
    arg->iob = iob - D_00617D40;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    flags = mode;
    arg->reply.sema = sema;
    arg->reply.rbuf = &result;
    arg->reply.rsize = 4;
    if (flags & 0x8000) {
        WaitSema(D_004E4D44);
        for (i = 0; i < 32; i++) {
            if (D_004E4CB8[i] == -1) {
                D_004E4CB8[i] = arg->reply.sema;
                arg->reply.sema = -arg->reply.sema;
                break;
            }
        }
        SignalSema(D_004E4D44);
    }
    if (!(mode & 0x20000000))
        sceSifWriteBackDCache(buffer, length);
    sceSifWriteBackDCache(D_00617900, 0xA4);
    sceSifWriteBackDCache(arg, sizeof(*arg));
    if (sceSifCallRpc(D_00617F40, 2, 0, &D_00616C80, sizeof(*arg), D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    ret = *(int *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ret == 0) {
        DeleteSema(sema);
        return -11;
    }
    if (flags & 0x8000) {
        DeleteSema(sema);
        return 0;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}

int sceWrite(int fd, unsigned char *buffer, int length)
{
    WriteFileRpc *arg = &D_00616C80.writeFile;
    int mode;
    Iob *iob;
    SemaParam sp;
    int result;
    int sema;
    int flags;
    int i;
    int j;
    int ret;
    int prefix;

    iob = get_iob(fd);
    _sceFsWaitS(3);
    if (!D_004E4D38) {
        func_003A0798();
        return -1;
    }
    if (iob == 0 || (mode = iob->mode) == 0) {
        func_003A0798();
        return -9;
    }
    arg->fd = iob->fd;
    arg->length = length;
    arg->buffer = buffer;
    arg->iob = iob - D_00617D40;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    flags = mode;
    arg->reply.sema = sema;
    arg->reply.rbuf = &result;
    arg->reply.rsize = 4;
    if (flags & 0x8000) {
        WaitSema(D_004E4D44);
        for (i = 0; i < 32; i++) {
            if (D_004E4CB8[i] == -1) {
                D_004E4CB8[i] = arg->reply.sema;
                arg->reply.sema = -arg->reply.sema;
                break;
            }
        }
        SignalSema(D_004E4D44);
    }
    if (((u32)buffer & 15) == 0)
        prefix = 0;
    else
        prefix = ((u32)buffer >> 4 << 4) - ((unsigned long)(u32)buffer - 16);
    if (length < prefix)
        prefix = length;
    if (!(mode & 0x20000000))
        sceSifWriteBackDCache(buffer, length);
    buffer = (unsigned char *)((u32)buffer | 0x20000000);
    arg->prefixLength = prefix;
    for (j = 0; j < prefix; ++j)
        arg->prefix[j] = buffer[j];
    if (sceSifCallRpc(D_00617F40, 3, 0, &D_00616C80, sizeof(*arg), D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    ret = *(int *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ret == 0) {
        DeleteSema(sema);
        return -11;
    }
    if (flags & 0x8000) {
        DeleteSema(sema);
        return 0;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}

long long sceLseek64(int fd, long long offset, int whence)
{
    Seek64Rpc *arg = &D_00616C80.seek64;
    int mode;
    Iob *iob;
    SemaParam sp;
    long long result;
    int sema;
    int flags;
    int i;
    int ret;

    iob = get_iob(fd);
    _sceFsWaitS(0x16);
    if (!D_004E4D38) {
        func_003A0798();
        return -1;
    }
    if (iob == 0 || (mode = iob->mode) == 0) {
        func_003A0798();
        return -9;
    }
    arg->fd = iob->fd;
    arg->offset = offset;
    arg->whence = whence;
    arg->iob = iob - D_00617D40;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    flags = mode;
    arg->reply.sema = sema;
    arg->reply.rbuf = &result;
    arg->reply.rsize = 8;
    if (flags & 0x8000) {
        WaitSema(D_004E4D44);
        for (i = 0; i < 32; i++) {
            if (D_004E4CB8[i] == -1) {
                D_004E4CB8[i] = arg->reply.sema;
                arg->reply.sema = -arg->reply.sema;
                break;
            }
        }
        SignalSema(D_004E4D44);
    }
    if (sceSifCallRpc(D_00617F40, 0x16, 0, &D_00616C80, sizeof(*arg), D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    ret = *(int *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ret == 0) {
        DeleteSema(sema);
        return -11;
    }
    if (flags & 0x8000) {
        DeleteSema(sema);
        return 0;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}

s32 sceDevctl(const char *name, int command, const unsigned char *input, u32 inputSize, void *output, u32 outputSize) {
    DeviceRpc *rd = &D_00616C80.device;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 ok;
    s32 i;

    _sceFsWaitS(0x17);
    if (D_004E4D38 == 0) {
        sceFsInit();
    }
    COPY_PATH_BYTES(rd->name, name, i)
    if (i == 0x400) {
        rd->name[0x3FF] = 0;
    }
    if (inputSize > 1024 || outputSize > 1024) {
        func_003A0798();
        return -22;
    }

    for (i = 0; i < inputSize; i++)
        rd->input[i] = input[i];
    rd->inputSize = inputSize;
    rd->command = command;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    rd->reply.rbuf = &result;
    rd->reply.sema = sema;
    rd->reply.rsize = 4;
    rd->output = output;
    rd->outputSize = outputSize;

    sceSifWriteBackDCache(&D_00616C80, sizeof(*rd));
    if (sceSifCallRpc(D_00617F40, 0x17, 0, &D_00616C80, sizeof(*rd), D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    ok = *(s32 *)((u32)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ok == 0) {
        DeleteSema(sema);
        return -11;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}
