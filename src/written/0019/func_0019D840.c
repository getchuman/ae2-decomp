#include "common.h"
#include "mmi.h"

s32 func_0018DCF0(void);
s32 func_0018EA70(s32);
s32 func_0018ECB8(s128);
void func_0019B9B0(s32);
void func_0019BB68(s32);
void func_001A4300(s32);
void func_001A4338(s32);
void func_001A4340(s32, s32);
void func_001A5918(s32);
void func_001B3580(s32);
void func_001B35B0(s32);
s32 func_001BB350(void);
s32 func_001BB390(void);

extern s32 D_003E0664[];
extern s8 D_003E0B92[];
extern s128 D_004FA1C0[];
extern s128 D_004FA1D0[];
extern s128 D_004FA1E0[];
extern s128 D_004FA1F0[];
extern s128 D_004FA200[];
extern s128 D_004FA210[];
extern s128 D_004FA220[];
extern s128 D_004FA230[];
extern s128 D_004FA240[];
extern s128 D_004FA250[];
extern s128 D_004FA260[];
extern s128 D_004FA270[];
extern s128 D_004FA280[];
extern s128 D_004FA290[];
extern s128 D_004FA2A0[];
extern s128 D_004FA2B0[];
extern s128 D_004FA2C0[];
extern s128 D_004FA2D0[];
extern s128 D_004FA2E0[];
extern s128 D_004FA2F0[];
extern s128 D_004FA300[];
extern s128 D_004FA310[];
extern s128 D_004FA320[];
extern s128 D_004FA330[];
extern s128 D_004FA340[];
extern s128 D_004FA350[];
extern s128 D_004FA360[];
extern s128 D_004FA370[];
extern s128 D_004FA380[];
extern s128 D_004FA390[];
extern s128 D_004FA3A0[];
extern s128 D_004FA3B0[];
extern s128 D_004FA3C0[];
extern s128 D_004FA3D0[];
extern s128 D_004FA3E0[];
extern s128 D_004FA3F0[];
extern s128 D_004FA400[];
extern s128 D_004FA410[];
extern s128 D_004FA420[];
extern s128 D_004FA430[];
extern s128 D_004FA440[];
extern s128 D_004FA450[];
extern s128 D_004FA460[];
extern s128 D_004FA470[];

s32 func_0019D840(s128 arg0) {
    s128 *next;
    s32 current;
    /* Matching device: set the first argument before checking the current state. */
    register s32 mode __asm__("$4");

    if (vec_equal(arg0, D_004FA1C0[0]) != 0) {
        func_001B35B0(0x1A);
        if (D_003E0B92[0] != 0) {
            func_0019BB68(0x5F);
            func_0019B9B0(3);
            goto done;
        }
        func_001A4300(4);
        func_001A5918(4);
        func_001A4340(3, 0x5F);
        func_001A4338(0x5A);
        func_0019B9B0(0xB);
        return 1;
    }
    if (vec_equal(arg0, D_004FA1D0[0]) != 0) {
        func_001B35B0(0x1C);
        func_0019BB68(0x60);
        func_0019B9B0(3);
        goto done;
    }
    if (vec_equal(arg0, D_004FA1E0[0]) != 0) {
        func_001A4300(5);
        func_001A5918(5);
        func_001B3580(0x1C);
        mode = 0xC;
        if (D_003E0664[0] >= 3) {
            func_0019BB68(0x77);
            func_0019B9B0(0xC);
            goto done;
        }
        func_001A4340(mode, 0x77);
        func_0019B9B0(0xB);
        goto done;
    }
    if (vec_equal(arg0, D_004FA1F0[0]) != 0) {
        func_001A4300(6);
        func_001A5918(6);
        func_001B3580(0x1D);
        mode = 0xC;
        if (D_003E0664[0] >= 3) {
            func_0019BB68(0x77);
            func_0019B9B0(0xC);
            goto done;
        }
        func_001A4340(mode, 0x77);
        func_001A4338(0x5A);
        func_0019B9B0(0xB);
        goto done;
    }
    if (vec_equal(arg0, D_004FA200[0]) != 0) {
        if (func_0018EA70(0xE) != 0) {
            goto done;
        }
        func_0018ECB8(D_004FA210[0]);
        return 1;
    }
    if (vec_equal(arg0, D_004FA220[0]) != 0) {
        if (func_0018EA70(0xD) != 0) {
            goto done;
        }
        func_0018ECB8(D_004FA230[0]);
        return 1;
    }
    if (vec_equal(arg0, D_004FA240[0]) != 0) {
        if (func_0018EA70(0xF) != 0) {
            goto done;
        }
        func_0018ECB8(D_004FA250[0]);
        return 1;
    }
    if (vec_equal(arg0, D_004FA260[0]) != 0) {
        if (func_0018EA70(0x10) != 0) {
            goto done;
        }
        func_0018ECB8(D_004FA270[0]);
        return 1;
    }
    if (vec_equal(arg0, D_004FA280[0]) != 0) {
        if (func_0018EA70(0x11) != 0) {
            goto done;
        }
        next = D_004FA290;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA2A0[0]) != 0) {
        if (func_0018EA70(0) != 0) {
            goto done;
        }
        next = D_004FA2B0;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA2C0[0]) != 0) {
        if (func_0018EA70(1) != 0) {
            goto done;
        }
        next = D_004FA2D0;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA2E0[0]) != 0) {
        if (func_0018EA70(2) != 0) {
            goto done;
        }
        next = D_004FA2F0;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA300[0]) != 0) {
        if (func_0018EA70(3) != 0) {
            goto done;
        }
        next = D_004FA310;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA320[0]) != 0) {
        if (func_0018EA70(4) != 0) {
            goto done;
        }
        next = D_004FA330;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA340[0]) != 0) {
        if (func_0018EA70(5) != 0) {
            goto done;
        }
        next = D_004FA350;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA360[0]) != 0) {
        if (func_0018EA70(6) != 0) {
            goto done;
        }
        next = D_004FA370;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA380[0]) != 0) {
        if (func_0018EA70(7) != 0) {
            goto done;
        }
        next = D_004FA390;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA3A0[0]) != 0) {
        if (func_0018EA70(8) != 0) {
            goto done;
        }
        next = D_004FA3B0;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA3C0[0]) != 0) {
        if (func_0018EA70(9) != 0) {
            goto done;
        }
        next = D_004FA3D0;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA3E0[0]) != 0) {
        if (func_0018EA70(0xB) != 0) {
            goto done;
        }
        next = D_004FA3F0;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA400[0]) != 0) {
        if (func_0018EA70(0xA) != 0) {
            goto done;
        }
        next = D_004FA410;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA420[0]) != 0) {
        if (func_0018EA70(0xC) != 0) {
            goto done;
        }
        next = D_004FA430;
        goto dispatch;
    }
    if (vec_equal(arg0, D_004FA440[0]) != 0) {
        if (D_003E0664[0] != 2) {
            goto fallback;
        }
        if (func_0018EA70(0xF) == 0) {
            next = D_004FA450;
            goto dispatch;
        }
        current = func_001BB350();
        if (current != func_001BB390()) {
            goto fallback;
        }
        if (func_0018EA70(0x10) != 0) {
            goto fallback;
        }
        next = D_004FA460;
    dispatch:
        func_0018ECB8(*next);
        return 1;
    fallback:
        return func_0018DCF0();
    }
    if (vec_equal(arg0, D_004FA470[0]) != 0) {
        func_0019B9B0(9);
        return 1;
    }
done:
    return 0;
}
