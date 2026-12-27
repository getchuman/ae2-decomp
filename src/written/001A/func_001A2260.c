#include "common.h"

char *func_001871D0(void);
char *func_001A2128(char *);
char *func_001A21F0(char *);
char *func_00394188(char *, char *);
char *func_0039459C(char *, char *);
s32 func_003A0AF8(char *, s32, ...);
s32 func_003A0D80(s32);
s32 func_003A1138(s32, void *, s32);
s32 func_003A13A8(s32, void *, s32);

extern s64 D_004FA6C0[];
extern char D_00534778[];

void func_001A2260(char *path) {
    char src[256], dst[256];
    s32 capacity = 0x10000;
    u8 data[capacity];
    s32 input, output, size;

    func_0039459C(src, func_001A2128(path));
    __builtin_memcpy(dst, D_004FA6C0, 23);
    func_00394188(dst, func_001A21F0(path));
    func_00394188(dst, D_00534778);
    func_00394188(dst, func_001871D0());
    func_0039459C(dst, func_001A2128(dst));
    input = func_003A0AF8(src, 1);
    output = func_003A0AF8(dst, 0x602);
    if (input < 0 || output < 0) {
        if (input >= 0) {
            func_003A0D80(input);
        }
        if (output >= 0) {
            func_003A0D80(output);
        }
        return;
    }
    {
        /* Preserve the copy block size for the read loop. */
        register s32 limit __asm__("$20") = 0x10000;
        do {
            size = func_003A1138(input, data, 0x10000);
            if (size > 0) {
                func_003A13A8(output, data, size);
            }
        } while (size == limit);
    }
    func_003A0D80(output);
    func_003A0D80(input);
}
