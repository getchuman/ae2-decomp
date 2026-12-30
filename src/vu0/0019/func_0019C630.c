#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "script_stack.h"
void func_001841D8(void);
void func_00184268(s32);
void func_001892B8(void);
s32 func_0018C860(s32, s32, s128);
void func_0018D628(void);
void func_001921F0(void);
void func_001923D0(void);
s32 func_00192D80(s128, s128);
s32 func_00192DE8(s128, s128);
void func_00192E70(s32);
void func_00193A08(s32, s32);
void func_00198568(void);
void func_00198768(void);
void func_0019C0F0(void);
void func_0019C1A8(s128);
void func_0019C480(s128);
void func_0019E018(void);
void func_0019E0A0(void);
void func_0019E170(void);
void func_0019E268(void);
void func_0019E338(void);
s128 func_0019E8B0(s32);
void func_0019EA20(s32, s32);
void func_0019F4B0(void);
void func_001A0C10(s32, s32, s32, s32);
void func_001A2A50(s32);
void func_001A2B28(void);
void func_001AE478(s32, s32);
void func_001AE568(s32);
void func_001AF250(void);
void func_001B58B0(s32);
s32 func_001B6570(s32);
s32 func_001B6618(s32, s32, s32);
s32 func_001B6640(s32);
void func_001B95D8(void);
void func_001BB020(void);
s32 func_001BCC78(s32);
s32 func_001BCCE8(void);
void func_001BCE98(void);
void func_001BCF28(void);
void func_001BE118(void);
void func_001C53E8(void);
void func_001C68A8(void);
s32 func_001C83C8(s128, s32);
void func_001C9D20(void);
void func_001C9D38(s32, s32, s128);
void func_001D29B8(s32);
void func_001D3BC0(void);
void func_001D81F8(void);
void func_001DA080(void);
void func_001DA580(void);
void func_001DA9A0(void);
void func_001DAF68(void);
void func_001DB7B8(void);
void func_001DBCA8(s32);
void func_001E0BB0(void);
void func_001E4600(s32);
void func_001E7140(void);
void func_001E7178(s32);
void func_001F6108(void);
void func_001F61B0(s32);
void func_001FE438(void);
void func_001FE558(s32, s32);
void func_001FFFE8(void);
void func_00200128(s32, s32);
void func_00200D38(void);
void func_00202BE8(void);
s32 func_00202E50(s32);
void func_00203410(s32);
void func_00203580(s32);
void func_002038B8(s32);
s128 func_00203E90(s32);
void func_00205628(s32);
void func_00209B30(s32);
void func_0023B0D8(void);
void func_00243368(s32);
void func_002463F8(void);
void func_0026EF58(void);
void func_002799E8(s32);
void func_00279DF0(void);
void func_00279FD8(void);
void func_00281C30(void);
void func_0028EE88(void);
void func_00291DA8(void);
void func_00292140(void);
void func_00298B58(void);
void func_002A4608(s32);
void func_002C41B8(void);
void func_0032EBE0(void);
void func_0032EC20(void);
void func_00352430(void);
void func_00381C20(s32, s32);
void func_00381D40(s32, s32);
void func_00382D60(s32, s32, s32);
extern s32 D_005346F0;
void func_001DA1B8(s32, s32);
extern Globals D_003B20A0;
extern s128 D_003B02A0[][4];
extern s128 D_003AF9E0[][3];
extern s32 D_005346F4;
typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x14]; s32 f1C; u8 p2[0x4]; s32 f24; u8 p3[0x8C0]; } T003E0660; extern T003E0660 D_003E0660;
extern T003E0660 D_003E0F48;
extern s8 D_004FA050[];
extern s8 D_004FA180[];
extern s8 D_004FA190[];
extern s128 D_004F9FA0[];
extern s128 D_004F9FB0[];
extern s128 D_004F9FC0[];
extern s128 D_004F9FD0[];
extern s128 D_004F9FE0[];
extern s128 D_004F9FF0[];
extern s128 D_004FA000[];
extern s128 D_004FA010[];
extern s128 D_004FA020[];
extern s128 D_004FA030[];
extern s128 D_004FA040[];
extern s128 D_004FA060[];
extern s128 D_004FA070[];
extern s128 D_004FA080[];
extern s128 D_004FA090[];
extern s128 D_004FA0A0[];
extern s128 D_004FA0B0[];
extern s128 D_004FA0C0[];
extern s128 D_004FA0D0[];
extern s128 D_004FA0E0[];
extern s128 D_004FA0F0[];
extern s128 D_004FA100[];
extern s128 D_004FA110[];
extern s128 D_004FA120[];
extern s128 D_004FA130[];
extern s128 D_004FA140[];
extern s128 D_004FA150[];
extern s128 D_004FA160[];
extern s128 D_004FA170[];

void func_0019C630(void) {
    s32 fresh = D_003B20A0.unkCB == 0;
    s32 normal = D_003B20A0.unk3C != 5;
    s32 first, kind, time, i, file, id;
    s128 *names;
    s128 stage;

    func_001BE118();
    names = D_003B02A0[D_003B20A0.unk7C];
    stage = func_0019E8B0(D_003B20A0.unk7C);
    D_003B20A0.unk64 = 0;
    func_001A0C10(0, 0, 0, 0);
    func_0023B0D8();
    if (D_003E0660.f4 != D_005346F4) {
        func_001BB020();
        D_005346F4 = D_003E0660.f4;
    }
    if (D_003B20A0.unk78 >= 2 && D_003B20A0.unk78 < 0x1E) {
        D_003E0660.f24 = D_003B20A0.unk78;
        if (D_003E0660.f1C < D_003B20A0.unk78) {
            D_003E0660.f1C = D_003B20A0.unk78;
        }
    }
    if (D_003B20A0.unkCC != 0 && D_003B20A0.unk3C != 5 && fresh != 0) {
        func_001BCE98();
    }
    func_001AE478(0, 0);
    func_001AE478(0, 1);
    func_001C83C8((s128) 0, 0);
    func_001AE568(0);
    func_001AE568(1);
    if (fresh != 0) {
        if (D_003B20A0.unk3C != 5) {
            func_001892B8();
        }
        func_0019E018();
        func_0019C0F0();
        func_0019C1A8(D_004F9FA0[0]);
        func_0019C1A8(D_004F9FB0[0]);
        func_0019C1A8(D_004F9FC0[0]);
        if (D_003B20A0.unk78 != 1) {
            func_0019C1A8(D_004F9FD0[0]);
        } else {
            func_0019C480(D_004F9FE0[0]);
        }
        func_00279DF0();
        func_00281C30();
        func_0019E0A0();
    }
    func_00198568();
    func_00279FD8();
    func_00352430();
    if (fresh != 0) {
        func_0019E268();
        func_0019E170();
        func_001B58B0(D_003B20A0.unk7C | 0x80000);
        func_0019EA20(D_003B20A0.unk7C, 0);
    }
    if (D_003B20A0.unkBC == 0) {
        D_003B20A0.unkBC = func_001B6570(0x1EBB);
        id = func_00192D80(D_004F9FF0[0], D_004FA000[0]);
        func_001B6618(D_003B20A0.unkBC, id, func_00192DE8(D_004FA010[0], D_004FA020[0]));
        id = func_00192D80(stage, D_004FA030[0]);
        func_001B6618(D_003B20A0.unkBC, id, func_00192DE8(stage, D_004FA040[0]));
        file = func_001B6640(D_003B20A0.unkBC);
        func_00381D40(file, (s32) D_004FA050);
        func_00381C20(file, (s32) D_003AF9E0[D_003B20A0.unk78]);
        func_00382D60(file, 1, 0);
    }
    func_0019F4B0();
    func_001D3BC0();
    func_001DB7B8();
    func_00202BE8();
    func_001FFFE8();
    func_0018D628();
    func_001DA080();
    func_0032EBE0();
    func_001A2A50(D_003B20A0.unk7C);
    func_001DA1B8(func_00192D80(names[0], D_004FA060[0]), 0);
    func_001D29B8(func_00192D80(names[0], D_004FA070[0]));
    func_001DBCA8(func_00192D80(names[0], D_004FA080[0]));
    for (i = 0; i < 4; i++) {
        s32 item = func_00202E50(func_00192D80(names[0], func_00203E90(i)));

        D_003B20A0.unkA8[i] = (void *) item;
        func_00203580(item);
        func_00203410((s32) D_003B20A0.unkA8[i]);
        func_002038B8((s32) D_003B20A0.unkA8[i]);
    }
    func_00200128(func_00192D80(names[0], D_004FA090[0]), 0);
    func_00200128(func_00192D80(names[0], D_004FA0A0[0]), 1);
    func_00200D38();
    func_00209B30(0);
    func_001FE438();
    id = func_00192D80(D_004FA0B0[0], D_004FA0C0[0]);
    func_001FE558(id, func_00192D80(func_0019E8B0(D_003B20A0.unk7C), D_004FA0D0[0]));
    func_001E0BB0();
    func_001E7140();
    func_001841D8();
    func_001F6108();
    func_001E7178(func_00192D80(D_004FA0E0[0], D_004FA0F0[0]));
    func_001E4600(func_00192D80(D_004FA100[0], D_004FA110[0]));
    func_00205628(func_00192D80(D_004FA120[0], D_004FA130[0]));
    func_00184268(func_00192D80(D_004FA140[0], D_004FA150[0]));
    func_001F61B0(func_00192D80(D_004FA160[0], D_004FA170[0]));
    func_001921F0();
    func_001923D0();
    func_001D81F8();
    func_001AF250();
    if (fresh != 0) {
        func_002799E8(D_003B20A0.unk7C);
    }
    func_001DA9A0();
    func_001C53E8();
    func_001A2B28();
    file = func_001B6640(D_003B20A0.unkBC);
    func_00381D40(file, (s32) D_004FA180);
    func_00381C20(file, (s32) &D_003B02A0[D_003B20A0.unk7C][0]);
    func_00381C20(file, (s32) &D_003B02A0[D_003B20A0.unk7C][1]);
    func_00382D60(file, 2, 0);
    func_001C68A8();
    func_00298B58();
    func_0026EF58();
    func_00292140();
    func_0028EE88();
    func_002C41B8();
    func_001B95D8();
    func_00193A08(1, D_003B20A0.unk7C);
    func_001C9D20();
    func_002463F8();
    func_001DA580();
    func_001DAF68();
    if (D_003B20A0.unkCC == 0) {
        func_00291DA8();
    }
    kind = 6;
    time = 0x30;
    file = func_001B6640(D_003B20A0.unkBC);
    func_00381D40(file, (s32) D_004FA190);
    func_00381C20(file, (s32) &D_003B02A0[D_003B20A0.unk7C][0]);
    func_00381C20(file, (s32) &D_003B02A0[D_003B20A0.unk7C][1]);
    func_00382D60(file, 2, 0);
    func_00192E70(0);
    first = D_003B20A0.unk40 == 4;
    if (D_003B20A0.unkCC != 0) {
        if (first == 0 && normal != 0) {
            kind = 1;
            func_001BCF28();
            time = 0x3C;
        }
    } else if (normal != 0) {
        if (first == 0) {
            kind = -1;
            func_002A4608(1);
            func_001BCC78(D_003B20A0.unk7C);
            func_001BCCE8();
            D_003E0F48 = D_003E0660;
        }
    } else if (D_003B20A0.unk7C == 0x5C) {
        kind = 3;
        time = 0x1E;
    }
    if (normal != 0 || first != 0) {
        func_00198768();
        if (kind >= 0) {
            time = first != 0 ? 0x1E : 0x30;
            kind = 1;
        }
    }
    if (kind >= 0) {
        func_001C9D38(kind, time, vec_words(0, 0, 0, 0));
    }
    func_00243368(0);
    D_003B20A0.unkCB = 0;
    D_005346F0 = 1;
    func_0032EC20();
    D_003B20A0.unkCD = 1;
    if (!((u32) (D_003B20A0.unk7C - 0x59) < 3 || D_003B20A0.unk7C == 0x5D || D_003B20A0.unk7C == 0x5E || D_003B20A0.unk7C == 0x61)) {
        func_0019E338();
    }
    func_0018C860(0x16, 0, (s128) 0);
}
