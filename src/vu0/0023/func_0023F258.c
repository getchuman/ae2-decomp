#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"

static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s128 r;

    if (*(s32 *) (who + 0x3C) == 0) {
        return 0;
    }
    script_begin();
    script_push(script_int(a));
    script_push(script_int(b));
    script_push(script_int(c));
    script_push(script_int(d));
    script_push(e);
    script_push(f);
    r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
    script_end();
    return low_word(r);
}

static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}

s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_00281290(s128, s128);

static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        func_00281290(name, pos);
    }
}

static inline void sound_at(s128 name, s128 pos, f32 volume) {
    s32 id = func_001B7E98(name);

    if (id >= 0) {
        func_001B7A88(id, pos, volume);
    }
}

#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_0019B9B0(s32);
void func_0019BB68(s32);
s32 func_0019E790(s32);
s128 func_001B79C0(s32);
void func_001B8488(s32);
void func_001B86E8(s32, s32, s32);
void func_001BCFF0(void);
void func_001BD010(void);
void func_001BD0C8(void);
s32 func_001C83C8(s128, s32);
void func_001C9D38(s32, s32, s128);
s32 func_001C9FC0(void);
s32 func_00223660(s32);
s32 func_00223738(s32);
s32 func_00223810(s32);
void func_0023F268(s32);
void func_002414A8(s32, s32, s128);
void func_00241D68(s32);
void func_00243428(void);
void func_002464C0(s32, f32);
typedef union { s64 d[2]; s32 w[4]; s8 b[16]; } Handle;
void func_0024A150(Handle *);
void func_0026A918(s32, s32, s128);
void func_0026AA20(Handle *, s128);
void func_0026D628(void);
extern s32 D_003E0688[];

static inline void part_to(Handle *to, s32 self, s32 i) {
    if (i == 0) {
        {
            s64 a = M2C_FIELD(self, s64 *, 0xC0);
            s64 b = M2C_FIELD(self, s64 *, 0xC8);

            to->d[0] = a;
            to->d[1] = b;
        }
    } else if (i == 1) {
        {
            s64 a = M2C_FIELD(self, s64 *, 0xD0);
            s64 b = M2C_FIELD(self, s64 *, 0xD8);

            to->d[0] = a;
            to->d[1] = b;
        }
    } else if (i == 2) {
        {
            s64 a = M2C_FIELD(self, s64 *, 0xE0);
            s64 b = M2C_FIELD(self, s64 *, 0xE8);

            to->d[0] = a;
            to->d[1] = b;
        }
    } else if (i == 3) {
        {
            s64 a = M2C_FIELD(self, s64 *, 0xF0);
            s64 b = M2C_FIELD(self, s64 *, 0xF8);

            to->d[0] = a;
            to->d[1] = b;
        }
    } else {
        func_0024A150(to);
    }
}

void func_0023F258(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x98C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x990) = 0;
}

void func_0023F4B0(s32 arg0) {
    s32 kind;
    s32 i;

    func_00241D68(arg0);
    M2C_FIELD(arg0, s32 *, 0x98) += 1;
    M2C_FIELD(arg0, s32 *, 0x990) += 1;
    func_0023F268(arg0);
    switch (M2C_FIELD(arg0, s32 *, 0x98C)) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 0x990) >= 4) {
            func_0023F258(arg0, 0x67);
        }
        break;
    case 0x67:
        if (func_00223660(0) != 0 || M2C_FIELD(func_00223810(0), s32 *, 0x60) == 1) {
            func_002414A8(arg0, 0, vec_words(1, 0, 0, 0));
            func_001B79C0(5);
        } else if (func_00223738(0) != 0) {
            kind = M2C_FIELD(arg0, s32 *, 0x94);
            if (kind == 1) {
                func_001B79C0(5);
                func_0026A918(arg0 + 0x130, 4, vec_set(1.3f, 1.3f, 0.0f, 0.0f));
                func_002414A8(arg0, 0, vec_words(kind, 0, 0, 0));
            } else {
                func_0023F258(arg0, 0x69);
                func_001B79C0(3);
            }
        }
        break;
    case 0x69:
        D_003B20A0.unk64 = 1;
        func_001B86E8(1, 0, 0x78);
        func_001B79C0(2);
        func_001B79C0(0x39);
        func_001C9D38(9, 0x78, vec_words(1, 2, 0, 0));
        if (D_003B20A0.unkCC != 0) {
            func_001BCFF0();
        }
        for (i = 0; i < 4; i++) {
            Handle item;

            part_to(&item, arg0, i);

            func_0026AA20(&item, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        }
        func_0026AA20((Handle *) (arg0 + 0x240), vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0023F258(arg0, 0x6B);
        break;
    case 0x6B:
        if (func_001C9FC0() != 0) {
            switch (M2C_FIELD(arg0, s32 *, 0x94)) {
            case 1:
                break;
            case 0:
            case 2:
                func_0026A918(arg0 + 0x120, 4, vec_set(1.3f, 1.3f, 0.0f, 0.0f));
                if (D_003B20A0.unkCC != 0) {
                    func_001BD010();
                }
                func_0026D628();
                func_002464C0(1, 1.0f);
                if (D_003B20A0.unk78 == 1) {
                    func_0019B9B0(1);
                    func_001B8488(1);
                    func_001C83C8(0, 0);
                    func_00243428();
                } else {
                    if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
                        func_0019BB68(0x71);
                        func_0019B9B0(3);
                        if (D_003B20A0.unkCC != 0) {
                            func_001BD0C8();
                            D_003B20A0.unkCC = 0;
                        }
                        D_003E0688[0] = D_003B20A0.unk78;
                    } else {
                        func_0019BB68(func_0019E790(D_003B20A0.unk78));
                        func_0019B9B0(3);
                        func_001B8488(1);
                    }
                    func_001C83C8(0, 0);
                    func_00243428();
                }
                break;
            }
        }
        break;
    }
}
