#include "common.h"

typedef struct {
    s32 unk0[5];
    s32 unk14;
    s32 unk18[6];
} Part; /* size 0x30 */
typedef struct {
    u8 pad0[0x2F];
    s8 unk2F;
    Part part;
} Pad; /* size 0x60 */
typedef struct {
    u8 pad0[0x180];
    Pad pads[2];
} Input; /* size 0x240 */
typedef struct {
    u8 pad0[0x20];
    volatile s32 shake[4];
    s32 unk30[4];
} Motor; /* size 0x40 */
typedef struct {
    u8 pad0[0x10];
    Motor motors[2];
} Output; /* size 0x90 */
extern Input D_0053E980[];
extern Output D_003E01C0[];

/* Clears the motor strengths and the start of the input state of one controller. */
void pad_turn_clear(s32 port, s32 slot) {
    Input *input = &D_0053E980[port];
    Output *output = &D_003E01C0[port];
    /* matching device: the offset inside the element is added up first. */
    s32 at = slot * 0x60 + 0x1B0;
    volatile s32 *part = (volatile s32 *) ((s32) input + at);
    s32 to = slot * 0x40 + 0x30;
    volatile s32 *shake = (volatile s32 *) ((s32) output + to);

    shake[3] = 0;
    output->motors[slot].unk30[0] = 0;
    part[0] = 0;
    input->pads[slot].unk2F = 0;
    part[1] = 0;
    input->pads[slot].part.unk14 = 0;
    shake[2] = 0;
}
