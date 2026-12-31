#include "common.h"

typedef struct {
    char name[0x108];
    u16 used;
    u8 pad10A[6];
} Entry; /* size 0x110 */
typedef struct {
    s32 unk0[4];
    s32 count;
    s32 unk14[3];
    Entry entries[1];
} Directory;
s32 host_files_are_on(const char *);
s32 strlen(const char *);
s32 strcmp(const char *, const char *);
s32 sprintf(char *, const char *, ...);
extern Directory *D_005357C4;
#ifdef VERSION_SCPS_15025
extern const char D_0051D360[], D_JP_004F89F0[], D_005357D8[];
#else
extern const char D_0051D360[], D_005357D8[], D_005357E0[];
#endif

s32 host_file_find(const char *name) {
    char path[0x100];
    s32 i;

    if (host_files_are_on(name) == 0) {
        return -1;
    }
#ifdef VERSION_SCPS_15025
    if (strncmp(name + strlen(name) - 17, D_JP_004F89F0, 10) == 0) {
        return -1;
    }
#endif
    if (strcmp(name + strlen(name) - 6, D_005357D8) == 0) {
        return -1;
    }
#ifndef VERSION_SCPS_15025
    if (strcmp(name + strlen(name) - 3, D_005357E0) == 0) {
        return -1;
    }
#endif
    sprintf(path, D_0051D360, name);
    for (i = 0; i < D_005357C4->count; i++) {
        if (D_005357C4->entries[i].used != 0 && strcmp(path, D_005357C4->entries[i].name) == 0) {
            return i;
        }
    }
    return -1;
}
