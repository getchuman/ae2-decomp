#include "common.h"
#include "mmi.h"
#include "script_stack.h"

typedef struct {
    s128 name;
    s32 unk10;
    s32 value;
    s32 unk18[2];
} SavedMenu; /* size 0x20 */
typedef struct {
    s128 pos;
    s32 kind;
    s32 unk14[3];
    s128 unk20;
    f32 unk30;
    s32 unk34[51];
} Actor; /* size 0x100 */
typedef struct {
    s32 magic;
    s32 unk4[3];
    SavedMenu menus[32];
    s128 flags[5];
    Actor actors[32];
} Save; /* size 0x2460 */
typedef struct {
    s32 unk0[0x6C0];
} Menu; /* size 0x1B00 */
typedef struct {
    s128 unk0;
    s128 names[32];
    s32 unk210[28];
    Menu menus[32];
    u8 pad36280[0x49F0];
    s128 flags[5];
} State;
typedef union {
    s128 q;
    char text[16];
} Name;
s32 func_0025E918(void);
void memory_clear(void *, s32);
s32 pack_file_data(s128, s128);
s32 pack_file_size(s128, s128);
s128 func_0024F548(s128);
void func_0024DEA8(Menu *, s128);
void func_0024DC48(Menu *, s32);
void *memcpy(void *, const void *, u32);
s32 snprintf(char *, u32, const char *, ...);
extern Save D_005D3C30;
extern State D_0048E300;
extern Actor D_004C9470[];
extern char D_0051BB70[];
extern ScriptValue D_0051BB80, D_0051BB90;

static inline s128 file_name(s32 number) {
    Name name;

    name.q = 0;
    snprintf(name.text, 16, D_0051BB70, number);
    return name.q;
}

/* matching device: the count is returned and nobody uses it. With a count that ends with the loop the compiler counts down to 0,
   while the game counts up to 32. */
static inline s32 load_file(Save *save, s32 number) {
    Name file;
    void *data;
    s32 i;

    memory_clear(save, sizeof(Save));
    file.q = file_name(number);
    data = (void *)pack_file_data(D_0051BB80.q, file.q);
    memcpy(save, data, pack_file_size(D_0051BB90.q, file.q));
    if (save->magic == 0x18399913) {
        for (i = 0; i < 32; i++) {
            save->actors[i].kind = 0x99;
        }
        return i;
    }
}

void func_0025E6A0(void) {
    s32 unused[0x60]; /* the game reserves this space and never uses it */
    Save *save;
    s32 i;

    load_file(&D_005D3C30, func_0025E918());
    save = &D_005D3C30;
    for (i = 0; i < 32; i++) {
        Menu *menu = &D_0048E300.menus[i];

        D_0048E300.names[i] = save->menus[i].name;
        func_0024DEA8(menu, func_0024F548(save->menus[i].name));
        func_0024DC48(menu, save->menus[i].value);
    }
    for (i = 0; i < 5; i++) {
        D_0048E300.flags[i] = save->flags[i];
    }
    for (i = 0; i < 32; i++) {
        Actor *from = &save->actors[i];
        Actor *to = &D_004C9470[i];

        switch (from->kind) {
        case 0x99:
            to->kind = from->kind;
            to->pos = vec_set(-15.0f, i * 6 + 10, 0, 1.0f);
            break;
        case 0x9A:
            to->pos = from->pos;
            to->kind = from->kind;
            break;
        case 0x9B:
            to->pos = from->pos;
            to->kind = from->kind;
            break;
        case 0x9C:
            to->kind = from->kind;
            to->pos = from->pos;
            to->unk20 = from->unk20;
            to->unk30 = from->unk30;
            break;
        }
    }
}
