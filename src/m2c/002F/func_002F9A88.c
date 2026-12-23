#include "common.h"

typedef struct {
    const char *names[2];
} KindNames;

s32 func_00394048(char *, const char *, ...);
s128 func_001A41B0(const char *);

extern KindNames D_00535AB0[]; /* an array, so that GCC does not reach it through $gp */
extern const char D_00522278[];

s128 func_002F9A88(s32 kind, s32 number) {
    char buffer[0x10];
    KindNames kinds = D_00535AB0[0];

    func_00394048(buffer, D_00522278, number, kinds.names[kind]);
    return func_001A41B0(buffer);
}
