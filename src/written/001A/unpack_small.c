#include "common.h"

typedef struct {
    u8 *nextIn;
    u32 availIn;
    u64 totalIn;
    u8 *nextOut;
    u32 availOut;
    u64 totalOut;
    char *message;
    void *state;
    void *(*alloc)(void *, u32, u32);
    void (*release)(void *, void *);
    void *opaque;
    s32 type;
    u64 adler;
    u64 reserved;
} Stream;

extern char D_00534758[];
void *unpack_alloc(void *, u32, u32);
void unpack_free(void *, void *);
s32 inflateInit2_(Stream *, s32, const char *, s32);
s32 inflate(Stream *, s32);
s32 inflateEnd(Stream *);

extern u8 *D_00534748;
void *memcpy(void *, const void *, u32);

s32 unpack_small(u8 *dst, s64 size, s64 capacity) {
    Stream stream;

    memcpy(D_00534748, dst, (s32)size);
    stream.alloc = unpack_alloc;
    stream.release = unpack_free;
    stream.nextIn = D_00534748 + 10;
    stream.availIn = size - 14;
    stream.nextOut = dst;
    stream.availOut = capacity;
    if (inflateInit2_(&stream, -15, D_00534758, sizeof(Stream)) != 0) {
        return -1;
    }
    if ((u32)inflate(&stream, 4) > 1) {
        return -1;
    }
    inflateEnd(&stream);
    return 0;
}
