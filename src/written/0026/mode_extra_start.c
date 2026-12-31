#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "game.h"

s32 func_0018C860(s32, s32, s128);
s32 pack_file_data(s128, s128);
void messages_load(s32, s32);
s32 map_next(void);
void player_pack_free(s128);
void func_0019EA20(s32, s32);
void scene_start(s32);
void func_001D29B8(s32);
void func_001D3BC0(void);
void func_001DA080(void);
void func_001DA1B8(s32, s32);
void func_001DA580(void);
void func_001DA9A0(void);
void objects_update(void);
void dance_make(s32);
void func_00221F30(void);
void func_002233E8(void);
void mode_extra_camera_make(void);
void func_0022D2A8(void);
void rope_make(void);
void staff_roll_make(void);
void func_00279DF0(void);
void func_00281C30(void);
void covers_init(void);

/* Matching device: preserve the order of the two reset stores. */
typedef struct {
    u8 p0[0x8];
    s64 f8;
    volatile s32 f10;
    u8 p1[0x2900];
    s32 f2914;
    volatile s32 f2918;
} T0046AF00;
extern T0046AF00 D_0046AF00;
extern s128 D_0051D770;
extern s128 D_0051D780;
extern s128 D_0051D790;
extern s128 D_0051D7B0;
extern s128 D_0051D7E0;
extern s128 D_0051D7F0;

#ifdef VERSION_SCPS_15025
void pack_load(s128);
void map_request(s32);
void func_JP_00229388(void);
extern s32 D_JP_005104F8;
extern s128 D_JP_004F4440;
extern s128 D_JP_004F4460;
extern s128 D_JP_004F4470;
#endif

void mode_extra_start(void) {
    VecUnion name;
    s32 id;

    /* Retail only writes the stack slot for IDs 0x74, 0x76 and 0x77.
     * Model its incoming contents for the remaining path. */

    id = map_next();
    player_pack_free(D_0051D770);
    if (id == 0x74) {
        name.v = D_0051D780;
    } else if (id == 0x76) {
        name.v = D_0051D790;
#ifdef VERSION_SCPS_15025
        if (D_JP_005104F8 != 0) {
            name.v = D_JP_004F4440;
            map_request(0x2A);
            id = map_next();
        }
#endif
    } else if (id == 0x77) {
        name.v = D_0051D7B0;
    }
    D_0046AF00.f2918 = 0;
    D_0046AF00.f8 = 0;
    D_0046AF00.f2914 = 0;
    D_0046AF00.f10 = 0;
    func_00279DF0();
    D_003B20A0.map = id;
    scene_start(0x100000);
    func_00281C30();
    covers_init();
#ifdef VERSION_SCPS_15025
    if (D_JP_005104F8 != 0) {
        pack_load(D_JP_004F4460);
        pack_load(name.v);
        pack_load(D_JP_004F4470);
    } else {
        func_0019EA20(id, 0);
    }
#else
    func_0019EA20(id, 0);
#endif
    func_001D3BC0();
    func_001D29B8(pack_file_data(name.v, D_0051D7E0));
    mode_extra_camera_make();
#ifdef VERSION_SCPS_15025
    if (D_JP_005104F8 == 0) {
#endif
    func_001DA080();
    func_001DA1B8(pack_file_data(name.v, D_0051D7F0), 0);
    func_001DA9A0();
    func_001DA580();
#ifdef VERSION_SCPS_15025
    }
#endif
    objects_update();
    func_002233E8();
#ifdef VERSION_SCPS_15025
    func_JP_00229388();
#endif
    func_00221F30();
    messages_load(1, id);
    func_0018C860(0x16, 0, 0);
    if (id == 0x74) {
        func_0022D2A8();
        dance_make(0);
        goto out;
    }
    if (id == 0x77) {
        func_0022D2A8();
        staff_roll_make();
        goto out;
    }
    func_0022D2A8();
    rope_make();
out:
    return;
}
