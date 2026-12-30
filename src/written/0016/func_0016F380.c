#include "common.h"
#include "mmi.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s32 unk0;
    u8 pad4[0xC];
    f32 unk10;
    f32 unk14;
    u8 pad18[0x2E8];
    s128 place;
    u8 pad310[0x2B8];
    s32 unk5C8;
    s32 unk5CC;
    u8 pad5D0[0x1C];
    s32 first;
    s32 second;
    u8 pad5F4[0x1C];
    u8 follower[0x730];
    u8 body[0x73C];
    s32 unk147C;
    u8 pad1480[0x48];
    u8 unk14C8[0x20];
    u8 unk14E8[4];
} State;

void func_00136ED8(s32, s32, s128, s128);
void func_001384F8(s32, s128);
void func_00138AE8(s32, f32);
void func_0013B2E8(s32, s32, s128, f32, f32, f32);
void func_0013B3F8(s32);
void func_0013C1C8(s32, s128, s128, s32, s128, s128, s32);
void func_0013C7D8(s32, s128);
void func_0013D2C8(s32);
void func_0013D880(void *, s128, void *);
void func_0013E238(void *, s32, s128, s128, s32);
void func_0013E848(void *, s128);
void func_0013E850(void *, s128);
void func_0013E858(void *, f32);
void func_0013E860(void *, f32);
void func_0013E940(void *);
void func_0013EF50(void *, s128);
s32 func_0016FAA8(void *, s128, s128, s128, s32);
void func_00170B10(void *, s32);
extern VecUnion D_004F52A0[], D_004F52B0[], D_004F52C0[], D_004F52D0[], D_004F52E0[], D_004F52F0[], D_004F5300[], D_004F5310[];
extern VecUnion D_004F5320[], D_004F5330[], D_004F5340[], D_004F5350[], D_004F5360[], D_004F5370[], D_004F5380[], D_004F5390[];

/* matching device: vec_with_z with the upper half and the result in one variable, set by the instructions themselves; the game
   builds the same vector twice here. */
static inline s128 vec_with_z_in_high(s128 v, f32 z) {
    s128 high;

    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    __asm__("pextlw %0,%2,%1" : "=r"(high) : "0"(high), "r"(z));
    __asm__("prot3w %0,%1" : "=r"(high) : "0"(high));
    __asm__("pcpyld %0,%1,%2" : "=r"(high) : "0"(high), "r"(v));
    return high;
}

/* Sets the object up with its bodies, its two script answers and its followers. */
void func_0016F380(s32 arg0, State *self) {
    s32 object = self->unk0;
    u8 *body, *follower;
    s128 zero;

    func_00136ED8(object, arg0, D_004F52A0[0].v, self->place);
    func_001384F8(object, vec_set(1.5f, 1.5f, 1.5f, 0.0f));
    body = self->body;
    zero = 0;
    func_00138AE8(object, 0.0f);
    func_0013D2C8(object);
    follower = self->follower;
    self->first = func_0016FAA8(self, D_004F52B0[0].v, D_004F52C0[0].v, D_004F52D0[0].v, 0);
    self->second = func_0016FAA8(self, D_004F52E0[0].v, D_004F52F0[0].v, D_004F5300[0].v, 1);
    func_0013E238(body, 0, D_004F5310[0].v, D_004F5320[0].v, object);
    func_0013E858(body, 1.5f);
    func_0013E860(body, 0.0f);
    func_0013E850(body, vec_with_z_in_high(zero, 1.0f));
    func_0013E848(body, vec_with_z_in_high(zero, 1.0f));
    func_0013EF50(body, D_004F5330[0].v);
    func_0013C1C8(object, D_004F5340[0].v, D_004F5350[0].v, 0, D_004F5360[0].v, D_004F5370[0].v, 1);
    func_0013C7D8(object, D_004F5380[0].v);
    func_0013E238(follower, 0, 0, 0, object);
    func_0013E860(follower, 20.0f);
    func_0013E940(follower);
    func_0013D880(self->unk14C8, D_004F5390[0].v, self->unk14E8);
    self->unk5C8 = 7;
    self->unk5CC = -1;
    self->unk147C = 0;
    func_00170B10(self, 4);
    func_0013B2E8(object, 3, vec_with_y_in_high(zero, 10.0f), 0.0f, self->unk10, self->unk14);
    func_0013B3F8(object);
}
