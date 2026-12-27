#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001A3868(s32, s32, s32);
s32 func_00306C98(void);
void func_00306CD0(s32);

typedef struct { u8 pad[0x290]; s32 times[3]; } Save;
extern Save D_003E0660;
typedef struct { s128 f0; s128 f10; s128 f20; s128 f30; u8 gap[0x20]; s128 lists[15], names[15]; } T004D7B70;
extern T004D7B70 D_004D7B70;
extern M2C_UNK D_004D84E0[];
extern s128 D_005232C0;
extern s128 D_005232D0;
extern s128 D_005232E0;
extern s128 D_005232F0;
extern s128 D_00523300;
extern s128 D_00523310;
extern s128 D_00523320;
extern s128 D_00523330;
extern s128 D_00523340;
extern s128 D_00523350;
extern s128 D_00523360;
extern s128 D_00523370;
extern s128 D_00523380;
extern s128 D_00523390;
extern s128 D_005233A0;
extern s128 D_005233B0;
extern s128 D_005233C0;
extern s128 D_005233D0;
extern s128 D_005233E0;
extern s128 D_005233F0;
extern s128 D_00523400;
extern s128 D_00523410;
extern s128 D_00523420;
extern s128 D_00523430;
extern s128 D_00523440;
extern s128 D_00523450;
extern s128 D_00523460;
extern s128 D_00523470;
extern s128 D_00523480;
extern s128 D_00523490;
extern s128 D_005234A0;
extern s128 D_005234B0;
extern s128 D_005234C0;
extern s128 D_005234D0;
extern s128 D_005234E0;
extern s128 D_005234F0;
extern s128 D_00523500;
extern s128 D_00523510;
extern s128 D_00523520;
extern s128 D_00523530;
extern s128 D_00523540;
extern s128 D_00523550;
extern s128 D_00523560;
extern s128 D_00523570;
extern s128 D_00523580;
extern s128 D_00523590;
extern M2C_UNK D_005235A0[];
extern s128 D_005235B0;
extern s128 D_005235C0;
extern s128 D_005235D0;
extern M2C_UNK D_005235E0[];
extern s32 D_0053479C;


void func_00306CD8(s32 input) {
    /* Matching device: keep the object and list cursors in saved registers.
       The loop counter in s3 is separate from the array subscript so the
       compiler walks the array with a pointer. */
    register s32 obj __asm__("$20") = input;
    s32 handle;
    int i;
    s32 base;
    s8 *globalValue;
    s32 offset, value;
    s32 opened;
    s32 reader;
    s32 storage;
    s32 group;
    register s32 pairs __asm__("$17");
    register s32 counter __asm__("$19");
    void *entries;
    void *first;
    void *second;
    void *record;
    void *indexed;
    register void *counts __asm__("$18");
    void *current;
    void *localValue;

    entries = (void *)obj + 0x480;
    opened = func_00306C98();
    handle = opened;
    reader = func_0019F030(opened);
    func_0019F300(reader, D_005232C0, D_005232D0);
    func_0019F340();
    M2C_FIELD(obj, s32 *, 0x3C0) = low_word(func_0019F128(D_005232E0));
    M2C_FIELD(obj, s32 *, 0x3C4) = low_word(func_0019F128(D_005232F0));
    M2C_FIELD(obj, s32 *, 0x3CC) = low_word(func_0019F128(D_00523300));
    M2C_FIELD(obj, s32 *, 0x3C8) = low_word(func_0019F128(D_00523310));
    M2C_FIELD(obj, s32 *, 0x3D0) = low_word(func_0019F128(D_00523320));
    M2C_FIELD(obj, s32 *, 0x438) = low_word(func_0019F128(D_00523330));
    M2C_FIELD(obj, s32 *, 0x43C) = low_word(func_0019F128(D_00523340));
    M2C_FIELD(obj, s32 *, 0x440) = low_word(func_0019F128(D_00523350));
    M2C_FIELD(obj, s32 *, 0x444) = low_word(func_0019F128(D_00523360));
    M2C_FIELD(obj, s32 *, 0x448) = low_word(func_0019F128(D_00523370));
    M2C_FIELD(obj, s32 *, 0x44C) = low_word(func_0019F128(D_00523380));
    M2C_FIELD(obj, s32 *, 0x450) = low_word(func_0019F128(D_00523390));
    M2C_FIELD(obj, s32 *, 0x454) = low_word(func_0019F128(D_005233A0));
    M2C_FIELD(obj, s32 *, 0x458) = low_word(func_0019F128(D_005233B0));
    M2C_FIELD(obj, s32 *, 0x464) = low_word(func_0019F128(D_005233C0));
    M2C_FIELD(obj, s32 *, 0x470) = low_word(func_0019F128(D_005233D0));
    M2C_FIELD(obj, s32 *, 0x45C) = low_word(func_0019F128(D_005233E0));
    M2C_FIELD(obj, s32 *, 0x468) = low_word(func_0019F128(D_005233F0));
    M2C_FIELD(obj, s32 *, 0x474) = low_word(func_0019F128(D_00523400));
    M2C_FIELD(obj, s32 *, 0x460) = low_word(func_0019F128(D_00523410));
    M2C_FIELD(obj, s32 *, 0x46C) = low_word(func_0019F128(D_00523420));
    M2C_FIELD(obj, s32 *, 0x478) = low_word(func_0019F128(D_00523430));
    M2C_FIELD(obj, s32 *, 0x3D4) = low_word(func_0019F128(D_00523440));
    M2C_FIELD(obj, s32 *, 0x3D8) = low_word(func_0019F128(D_00523450));
    M2C_FIELD(obj, s32 *, 0x3DC) = low_word(func_0019F128(D_00523460));
    M2C_FIELD(obj, s32 *, 0x3E0) = low_word(func_0019F128(D_00523470));
    M2C_FIELD(obj, s32 *, 0x3E4) = low_word(func_0019F128(D_00523480));
    func_0019F408();
    func_0019F300(reader, D_00523490, D_004D7B70.f0);
    while (!func_0019F340()) {
        M2C_FIELD(entries, s128 *, 0) = func_0019F128(D_005234A0);
        M2C_FIELD(entries, s32 *, 0x10) = low_word(func_0019F128(D_005234B0));
        entries += 0x20;
    }
    counter = 0;
    func_0019F408();
    globalValue = (void *)D_004D84E0;
    base = obj + 8;
    localValue = (void *)obj + 0x3E8;
    do {
        counter += 1;
        M2C_FIELD(localValue, s32 *, 0) = 0;
        M2C_FIELD(globalValue, s32 *, 0) = 0;
        localValue += 4;
        globalValue += 4;
    } while (counter < 20);
    indexed = (void *)obj + 0x7A0;
    func_0019F300(reader, D_005234C0, D_004D7B70.f10);
    while (!func_0019F340()) {
        M2C_FIELD(indexed, s128 *, 0) = func_0019F128(D_005234D0);
        M2C_FIELD(indexed, s32 *, 0x10) = low_word(func_0019F128(D_005234E0));
        indexed += 0x20;
        offset = low_word(func_0019F128(D_005234F0)) * 4;
        value = low_word(func_0019F128(D_00523500));
        M2C_MEMBER((offset + base), s32 *, 0x3E0) = value;
    }
    func_0019F408();
    i = 0;
    counter = 0;
    for (; counter < 20; i++, counter++) {
        D_004D84E0[i] = M2C_FIELD(base, int *, 0x3E0 + 4 * i);
    }
    first = (void *)obj + 0x560;
    func_0019F300(reader, D_00523510, D_004D7B70.f20);
    while (!func_0019F340()) {
        M2C_FIELD(first, s128 *, 0) = func_0019F128(D_00523520);
        M2C_FIELD(first, s32 *, 0x10) = low_word(func_0019F128(D_00523530));
        first += 0x20;
    }
    second = (void *)obj + 0x5A0;
    func_0019F408();
    func_0019F300(reader, D_00523540, D_004D7B70.f30);
    while (!func_0019F340()) {
        M2C_FIELD(second, s128 *, 0) = func_0019F128(D_00523550);
        M2C_FIELD(second, s32 *, 0x10) = low_word(func_0019F128(D_00523560));
        second += 0x20;
    }
    counter = 0;
    i = 0;
    group = obj;
    func_0019F408();
    do {
        record = (void *)group + 0x5C0;
        func_0019F300(reader, D_00523570, D_004D7B70.names[i]);
        while (!func_0019F340()) {
            M2C_FIELD(record, s128 *, 0) = func_0019F128(D_00523580);
            M2C_FIELD(record, s32 *, 0x10) = low_word(func_0019F128(D_00523590));
            record += 0x20;
        }
        counter += 1;
        func_0019F408();
        group += 0x20;
        i++;
    } while (counter < 15);
    storage = func_001A3868(0x7E0, (s32) (void *)D_005235A0, D_0053479C);
    M2C_FIELD(obj, s32 *, 0xA5C) = storage;
    pairs = storage;
    i = 0;
    counter = 0;
    counts = (void *)obj + 0xA20;
    do {
        func_0019F300(reader, D_005235B0, D_004D7B70.lists[i]);
        current = counts;
        M2C_FIELD(counts, s32 *, 0) = 0;
        while (!func_0019F340()) {
            M2C_FIELD(pairs, s32 *, 0) = low_word(func_0019F128(D_005235C0));
            M2C_FIELD(pairs, s32 *, 4) = low_word(func_0019F128(D_005235D0));
            pairs += 8;
            M2C_FIELD(current, s32 *, 0)++;
        }
        counter += 1;
        func_0019F408();
        counts += 4;
        i++;
    } while (counter < 15);
    counter = 2;
    M2C_FIELD(obj, s32 *, 0xA64) = func_001A3868(0x960, (s32) (void *)D_005235E0, D_0053479C);
    M2C_FIELD(obj, s32 *, 0xA60) = func_001A3868(0x1900, (s32) (void *)D_005235E0, D_0053479C);
    i = 0;
    do {
        if (!D_003E0660.times[i]) {
            D_003E0660.times[i] = M2C_FIELD(base, int *, 0x450 + 4 * i);
        }
        i++;
        counter--;
    } while (counter >= 0);
    M2C_FIELD(obj, s32 *, 0xA68) = -1;
    func_0019F088(reader);
    func_00306CD0(handle);
    return;
}
