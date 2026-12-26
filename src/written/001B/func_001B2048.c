#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"
void func_001B22F8(void *);
void func_001C9178(Matrix *, f32);

extern M2C_UNK D_003E0370[];
extern M2C_UNK D_003E0440[];

void func_001B2048(void *object) {
    struct {
        s32 mode;
        u8 unk04[0x4C];
        s32 color;
        u8 unk54[8];
        f32 radius;
        u8 unk60[0xC];
        s32 count;
        void *data;
        Matrix *transform;
        u8 unk78[0x28];
    } packet;
    s32 frame;
    void *scratch;
    s32 dim, bright;

    f32 angle;
    f32 quarterTurn;
    f32 baseAngle;
    s32 arm;
    s32 layer;
    s32 color;

    layer = 0;
    frame = M2C_MEMBER(object, s32 *, 0x6C);
    dim = 0x80202040;
    baseAngle = (f32) frame * 0.104666651f;
    packet.radius = M2C_MEMBER(object, f32 *, 0x5C);
    bright = 0x80404080;
    scratch = (void *)0x70003000;
    do {
        color = 0x808080FF;
        angle = baseAngle - ((f32) layer * 0.1f);
        if (layer != 0) {
            color = (layer == 1) ? bright : dim;
        }
        if (packet.radius == 0.0f) {
            color = ((frame % 5) == 0) ? dim : color;
        }
        packet.color = color;
        func_001C9178((Matrix *)0x70003210, angle);
        M2C_MEMBER(scratch, s128 *, 0x240) = M2C_MEMBER(object, s128 *, 0x10);
        quarterTurn = 1.5707963f;
        packet.count = 0xD;
        packet.data = (void *)D_003E0370;
        packet.transform = (Matrix *)0x70003210;
        packet.mode = 4;
        func_001B22F8(&packet);
        arm = 0;
        do {
            mat_identity((void *)0x70003290);
            M2C_MEMBER((void *)0x70003000, f32 *, 0x2C8) = -packet.radius;
            func_001C9178((Matrix *)0x70003250, ((f32) arm * quarterTurn) + angle);
            M2C_MEMBER((void *)0x70003000, s128 *, 0x280) = M2C_MEMBER(object, s128 *, 0x10);
            mat_mul((void *)0x70003210, (void *)0x70003250, (void *)0x70003290);
            packet.count = 0x12;
            packet.data = (void *)D_003E0440;
            packet.transform = (Matrix *)0x70003210;
            packet.mode = 4;
            func_001B22F8(&packet);
            arm += 1;
        } while (arm < 4);
        layer += 1;
    } while (layer < 3);
}
