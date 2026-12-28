#include "common.h"

typedef struct {
    u8 *next_in;
    u32 avail_in;
    u64 total_in;
    u8 *next_out;
    u32 avail_out;
    u64 total_out;
    char *msg;
    void *state;
    void *(*zalloc)();
    void (*zfree)();
    void *opaque;
    s32 data_type;
    u64 adler;
    u64 reserved;
} z_stream;

s32 inflateInit2_(z_stream *, s32, const char *, s32);
s32 inflate(z_stream *, s32);
s32 inflateEnd(z_stream *);
void *memcpy(void *, const void *, u32);
void *func_001A16A0();
void func_001A16C8();
extern u8 *D_00534748;
extern char D_00534758[];

/* Unpacks a gzip file inside its own buffer: the packed data is moved to the end of the buffer first. */
s32 func_001A1870(u8 *buffer, s64 length, s64 space) {
    z_stream stream;
    s64 rest, from, to, i;
    s64 start, used, made, kept, part;
    s32 result;
    u32 avail;

    stream.zalloc = func_001A16A0;
    stream.zfree = func_001A16C8;
    stream.next_in = buffer + 10;
    avail = length - 14;
    stream.avail_in = avail;
    if (inflateInit2_(&stream, -15, D_00534758, sizeof(z_stream)) != 0) {
        return -1;
    }
    to = space - 1;
    rest = length - stream.total_in;
    length = rest - 14;
    from = rest + stream.total_in - 5;
    for (i = 0; i < length; i++) {
        buffer[(s32)to--] = buffer[(s32)from--];
    }
    start = space - length;
    used = 0;
    made = 0;
    kept = 0;
    while (start + used - made > 0x40000) {
        stream.next_in = buffer + (s32)start + (s32)used;
        avail = length - used;
        stream.avail_in = avail;
        stream.next_out = buffer + (s32)made;
        stream.avail_out = start + used - made;
        if (inflate(&stream, 2) != 0) {
            return -1;
        }
        used = length - stream.avail_in;
        made = stream.total_out;
    }
    while (1) {
        part = 0x40000 - kept;
        if (length - used < part) {
            part = length - used;
        }
        memcpy(D_00534748 + (s32)kept, buffer + (s32)start + (s32)used, part);
        used += part;
        kept += part;
        stream.next_in = D_00534748;
        avail = kept;
        stream.avail_in = avail;
        stream.next_out = buffer + (s32)made;
        stream.avail_out = start + used - made;
        kept = 0;
        result = inflate(&stream, 2);
        if (result == 1) {
            break;
        }
        if (result != 0) {
            return -1;
        }
        made = stream.total_out;
        avail = stream.avail_in;
        if (avail != 0) {
            kept = avail;
        }
    }
    inflateEnd(&stream);
    return 0;
}
