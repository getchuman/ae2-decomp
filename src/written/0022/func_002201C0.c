#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00192B98(s128);
void func_00192C58(s128);
void func_0021D938(s32, s32, s32);
void func_0021DA30(void);
s32 func_0021DA88(void);
void func_00220198(s32, s32);
void func_00223480(s32, ...);
void func_00350968(s32);
void func_00350980(s32);

extern M2C_UNK D_00515F80[];
extern M2C_UNK D_00515FA0[];
extern M2C_UNK D_00515FB0[];
extern M2C_UNK D_00515FC0[];
extern M2C_UNK D_00515FD0[];
extern M2C_UNK D_00515FE0[];
extern M2C_UNK D_00515FF0[];
extern M2C_UNK D_00516000[];
extern M2C_UNK D_00516010[];

void func_002201C0(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_00223480((s32) (void *)D_00515F80);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_v0) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 8) == 1) {
            func_00350968(0x10000000);
            func_00192B98(M2C_FIELD((void *)D_00515FA0, s128 *, 0));
        }
        if (M2C_FIELD(arg0, s32 *, 8) == 0x1E) {
            func_0021D938(1, 0, 0);
            func_00220198(arg0, 0x67);
            return;
        }
    default:
        return;
    case 0x67:
        temp_v0_2 = func_0021DA88();
        if (temp_v0_2 == 0) {
            break;
        }
        switch (temp_v0_2) {
        case 3:
            func_00220198(arg0, 0x79);
            break;
        case 5:
            func_00220198(arg0, 0x83);
            break;
        case 1:
        default:
            func_00220198(arg0, 0x8D);
            break;
        }
        func_0021DA30();
        return;
    case 0x79:
        func_00223480((s32) (void *)D_00515FB0);
        if (M2C_FIELD(arg0, s32 *, 8) == 5) {
            func_00192C58(M2C_FIELD((void *)D_00515FC0, s128 *, 0));
            func_00350980(0x10000000);
        }
        if (M2C_FIELD(arg0, s32 *, 8) == 0x3C) {
            M2C_FIELD(arg0, s32 *, 0x10) = 1;
            func_00220198(arg0, 0x97);
            return;
        }
        break;
    case 0x83:
        func_00223480((s32) (void *)D_00515FD0);
        if (M2C_FIELD(arg0, s32 *, 8) == 5) {
            func_00192C58(M2C_FIELD((void *)D_00515FE0, s128 *, 0));
            func_00350980(0x10000000);
        }
        if (M2C_FIELD(arg0, s32 *, 8) == 0x3C) {
            M2C_FIELD(arg0, s32 *, 0x10) = 2;
            func_00220198(arg0, 0x97);
            return;
        }
        break;
    case 0x8D:
        func_00223480((s32) (void *)D_00515FF0);
        if (M2C_FIELD(arg0, s32 *, 8) == 5) {
            func_00192C58(M2C_FIELD((void *)D_00516000, s128 *, 0));
            func_00350980(0x10000000);
        }
        if (M2C_FIELD(arg0, s32 *, 8) == 0x3C) {
            M2C_FIELD(arg0, s32 *, 0x10) = 2;
            func_00220198(arg0, 0x97);
            return;
        }
        break;
    case 0x97:
        func_00223480((s32) (void *)D_00516010, M2C_FIELD(arg0, s32 *, 0x10));
        return;
    }
}
