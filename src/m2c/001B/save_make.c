#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 save_write_progress(s32, s32);
s32 save_write_options(s32, s32);
s32 save_write_tutorials(s32, s32);
s32 save_write_captured(s32, s32);
void save_write_times(s32, s32);
s32 save_write_chips(s32, s32);
s32 save_write_rccar(s32, s32);
s32 save_write_extras(s32, s32);
s32 save_write_flags_250(s32, s32);
s32 save_write_movies(s32, s32);
s32 save_write_flags_64(s32, s32);
s32 save_write_edit_pos(s32, s32);
s32 save_write_scores(s32, s32);
s32 save_write_clear_times(s32, s32);
s32 pack_heap(void);
s32 heap_alloc(s32, s32, s32);
void save_scramble(s32);
s32 save_checksum(s32);
void func_001B5628(s32);
void memory_clear(s32, s32);
extern M2C_UNK D_00534878[];

s32 save_make(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_2;
    s32 temp_v0_6;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_s4;
    void *var_s2;

    var_s1 = arg0;
    var_s3 = arg1;
    var_s4 = heap_alloc(0x503C, (s32) (void *)D_00534878, pack_heap());
    var_s0 = var_s4 + 0x3C;
    memory_clear(var_s4, 0x503C);
    M2C_FIELD(var_s4, s32 *, 4) = 0;
    temp_v0 = save_write_progress(var_s0, var_s1);
    var_s2 = var_s4 + 0x5038;
    M2C_FIELD(var_s4, s32 *, 8) = (s32) (temp_v0 - var_s0);
    temp_v0_2 = save_write_options(temp_v0, var_s1 + 0x40);
    M2C_FIELD(var_s4, s32 *, 0xC) = (s32) (temp_v0_2 - var_s0);
    temp_v0_12 = save_write_tutorials(temp_v0_2, var_s1 + 0x58);
    M2C_FIELD(var_s4, s32 *, 0x10) = (s32) (temp_v0_12 - var_s0);
    temp_v0 = save_write_captured(temp_v0_12, var_s1 + 0xF8);
    M2C_FIELD(var_s4, s32 *, 0x14) = (s32) (temp_v0 - var_s0);
    temp_v0_11 = save_write_chips(temp_v0, var_s1 + 0x288);
    M2C_FIELD(var_s4, s32 *, 0x18) = (s32) (temp_v0_11 - var_s0);
    temp_v0_6 = save_write_rccar(temp_v0_11, var_s1 + 0x29C);
    M2C_FIELD(var_s4, s32 *, 0x1C) = (s32) (temp_v0_6 - var_s0);
    temp_v0_2 = save_write_extras(temp_v0_6, var_s1 + 0x2A4);
    M2C_FIELD(var_s4, s32 *, 0x20) = (s32) (temp_v0_2 - var_s0);
    temp_v0_10 = save_write_flags_250(temp_v0_2, var_s1 + BY_VERSION(0x3F4, 0x3F0));
    M2C_FIELD(var_s4, s32 *, 0x28) = (s32) (temp_v0_10 - var_s0);
    temp_v0_6 = save_write_movies(temp_v0_10, var_s1 + BY_VERSION(0x52E, 0x52A));
    M2C_FIELD(var_s4, s32 *, 0x24) = (s32) (temp_v0_6 - var_s0);
    temp_v0_10 = save_write_flags_64(temp_v0_6, var_s1 + BY_VERSION(0x4EE, 0x4EA));
    M2C_FIELD(var_s4, s32 *, 0x30) = (s32) (temp_v0_10 - var_s0);
    temp_v0_11 = save_write_edit_pos(temp_v0_10, var_s1 + BY_VERSION(0x61C, 0x618));
    M2C_FIELD(var_s4, s32 *, 0x34) = (s32) (temp_v0_11 - var_s0);
    temp_v0_12 = save_write_scores(temp_v0_11, var_s1 + BY_VERSION(0x630, 0x62C));
    M2C_FIELD(var_s4, s32 *, 0x38) = (s32) (temp_v0_12 - var_s0);
    temp_v0 = save_write_clear_times(temp_v0_12, var_s1 + BY_VERSION(0x7A0, 0x79C));
    var_s0 = temp_v0 - var_s0;
    M2C_FIELD(var_s4, s32 *, 0x2C) = var_s0;
    save_write_times(temp_v0, var_s1 + BY_VERSION(0x560, 0x55C));
    save_scramble(var_s4);
    M2C_FIELD(var_s2, s32 *, 0) = save_checksum(var_s4);
    if (var_s3 != 0) {
        func_001B5628(var_s4);
    }
    M2C_FIELD(var_s4, s32 *, 0) = 0x13759826;
    return var_s4;
}
