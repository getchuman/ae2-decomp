#include "vu0.h"

void func_00189A08(void);
void func_00189A18(void);
void func_00189F90(void);
void func_0019FCC8(void);
void func_0019FD18(void);
void func_0019FD68(s32);
void func_001A0130(void);
void func_001A0198(void);
s32 func_001C85F8(s32);
void func_001C8880(void);
void func_001C88A0(void);
void func_00349308(s32);
s32 func_0034BE40(s128);
void func_0034C2C0(void);
void func_0034C400(s32);
void func_0034C6F0(s32);
void func_0034C780(s32, s32);
s32 func_0034D208(s32);
void func_0034D6E8(s32);
void func_0034D7C0(s32, s64);
void func_00351710(s32);
void func_00351720(void);

typedef struct {
    u16 kind, depth;
    s32 texture;
    union { s64 value; void *model; };
} Command;

typedef struct {
    u8 data[0x140];
    s32 count;
    s128 *matrices;
} Model;

extern s128 D_004F7D50[];
extern Command *D_005344E0;
extern s32 D_00536338;
extern s32 D_0053633C;

void func_0018A020(void) {
    union { s128 matrix[4]; f32 f[16]; } view;
    Command *cmd;
    Command *tail;
    s128 *dest;
    s32 active = 0;
    s32 id;
    s32 i;
    Model *model;
    s128 *source;

    func_00189A18();
    tail = &D_005344E0[D_00536338];
    tail->kind = 0;
    tail->depth = 0;
    tail->texture = 0;
    tail->value = 0;
    D_00536338++;
    func_001A0130();
    func_0019FCC8();
    mat_identity(view.matrix);
    view.f[14] = -10.0f;
    func_00189F90();
    func_0019FD68((s32)view.matrix);
    func_001C88A0();
    func_001C8880();
    func_0034C2C0();
    cmd = D_005344E0;
    func_00351710(1);
    D_0053633C = -1;
    while (cmd->kind) {
        switch (cmd->kind) {
        case 1:
            {
                /* Keep the 64-bit payload and signed ID in the same register. */
                register s64 value __asm__("$16") = cmd->value;
                id = (s32)value;
            }
            func_0034D208(id);
            func_0034D6E8(id);
            D_0053633C = id;
            break;
        case 16:
            id = cmd->texture;
            if (id >= 0) {
                if (D_0053633C != id) {
                    func_0034D208(id);
                    func_0034D6E8(id);
                    D_0053633C = id;
                }
            } else if (id == -2) {
                D_0053633C = -1;
            }
            func_001C85F8((s32)cmd->value);
            break;
        case 2:
            func_0034D7C0(cmd->texture, cmd->value);
            break;
        case 18:
            func_001C8880();
            break;
        case 17:
            model = cmd->model;
            i = model->count;
            source = model->matrices;
            if (i > 0) {
                /* The scratchpad cursor points to the last row of each matrix. */
                dest = (s128 *)0x70000030;
                do {
                    mat_copy(dest - 3, source);
                    dest += 4;
                    source += 4;
                } while (--i);
            }
            func_00349308((s32)model);
            D_0053633C = -1;
            break;
        case 32:
            active = 1;
            id = func_0034BE40(D_004F7D50[0]);
            func_0034D208(id);
            func_0034C780(id, 0x1006);
            break;
        }
        cmd++;
    }
    if (active) {
        func_0034C6F0(0x1006);
        func_0034C400(func_0034BE40(D_004F7D50[0]));
    } else {
        func_0034C400(func_0034BE40(D_004F7D50[0]));
    }
    func_00351720();
    func_001A0198();
    func_0019FD18();
    func_00189A08();
}
