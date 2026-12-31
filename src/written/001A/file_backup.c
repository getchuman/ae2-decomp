#include "common.h"

char *clock_text(void);
char *disc_path(char *);
char *path_file_name(char *);
char *strcat(char *, char *);
char *strcpy(char *, char *);
s32 sceOpen(char *, s32, ...);
s32 sceClose(s32);
s32 sceRead(s32, void *, s32);
s32 sceWrite(s32, void *, s32);

extern s64 D_004FA6C0[];
extern char D_00534778[];

void file_backup(char *path) {
    char src[256], dst[256];
    s32 capacity = 0x10000;
    u8 data[capacity];
    s32 input, output, size;

    strcpy(src, disc_path(path));
    __builtin_memcpy(dst, D_004FA6C0, 23);
    strcat(dst, path_file_name(path));
    strcat(dst, D_00534778);
    strcat(dst, clock_text());
    strcpy(dst, disc_path(dst));
    input = sceOpen(src, 1);
    output = sceOpen(dst, 0x602);
    if (input < 0 || output < 0) {
        if (input >= 0) {
            sceClose(input);
        }
        if (output >= 0) {
            sceClose(output);
        }
        return;
    }
    {
        s32 limit = 0x10000;
        do {
            size = sceRead(input, data, 0x10000);
            if (size > 0) {
                sceWrite(output, data, size);
            }
        } while (size == limit);
    }
    sceClose(output);
    sceClose(input);
}
