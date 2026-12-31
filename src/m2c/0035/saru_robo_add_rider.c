#include "common.h"
#include "m2c_macros.h"
#include "objects/saru_robo.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_DF0(void *base, s32 i) { return (u8 *) base + i * 0xDF0; }
void func_00184470(s32, s32, s32);
s32 saru_part_add(s32, s128);
void func_00184BD0(s32, s32, s32);
s32 func_001C5530(s32, s32, s128);
void func_0035CBE8(s32, s32);
extern M2C_UNK D_00527890[];

void saru_robo_add_rider(SaruRobo *self) {
    s128 temp_s2;
    s32 temp_v0;
    void *temp_s3;

    temp_s3 = (s32) self + 0x7260;
    temp_s2 = M2C_FIELD(temp_s3, s128 *, 0);
    temp_v0 = saru_part_add((s32) self, temp_s2);
    M2C_FIELD(element_DF0((void *) ((s32) self), temp_v0), s32 *, 0x1E0) = 1;
    func_00184470((s32) self, temp_v0, (s32) (void *)D_00527890);
    func_00184BD0((s32) self, temp_v0, (s32) func_0035CBE8);
    M2C_FIELD(temp_s3, s32 *, 0x50) = func_001C5530(0, self->unk7214, temp_s2);
}
