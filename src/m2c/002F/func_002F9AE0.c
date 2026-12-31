#include "common.h"

typedef struct {
    const char *names[2];
} KindNames;

s32 sprintf(char *, const char *, ...);
s128 name_from_text(const char *);

extern KindNames D_00535AB8[]; /* an array, so that GCC does not reach it through $gp */
extern const char D_00535AC0[];

s128 func_002F9AE0(s32 kind) {
    char buffer[0x10];
    KindNames kinds = D_00535AB8[0];

    sprintf(buffer, D_00535AC0, kinds.names[kind]);
    return name_from_text(buffer);
}
