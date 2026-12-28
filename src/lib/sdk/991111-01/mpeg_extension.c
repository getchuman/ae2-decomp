/* Adapted from ae3-decomp for the earlier MPEG decoder layout and helpers. */
#include "common.h"

typedef struct Decoder Decoder;
typedef void (*ExtensionHandler)(Decoder *);
typedef struct { ExtensionHandler entries[11]; } ExtensionTable;
extern const ExtensionTable D_00529BC0;

void func_00374AC8(Decoder *);
u32 func_00374780(Decoder *, int);
u32 func_00374978(Decoder *, int);
void func_00374888(Decoder *, int);

void _extensionAndUserData(Decoder *s)
{
    ExtensionTable handlers = D_00529BC0;
    u32 code;
    func_00374AC8(s);
    while ((code = func_00374780(s, 32)) == 0x1b5 || code == 0x1b2) {
        if (code == 0x1b5) {
            u32 id;
            func_00374888(s, 32);
            id = func_00374978(s, 4);
            id = id <= 10 ? id : 0;
            handlers.entries[id](s);
            func_00374AC8(s);
        } else {
            func_00374888(s, 32);
            func_00374AC8(s);
        }
    }
}
