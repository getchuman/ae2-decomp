#include "common.h"

/* The state of the reader of the first game's save file. The names and types are guesses. */
typedef struct {
    u8 unk0[8];
    s32 frames;                /* 0x008 */
    s32 unkC;
    s32 state;                 /* 0x010 */
    u8 unk14[0x404];
    u32 start_step;            /* 0x418 */
    u32 card_step;             /* 0x41C */
    u32 file_step;             /* 0x420 */
    s32 load_step;             /* 0x424 */
    s32 command;               /* 0x428 */
    s32 result;                /* 0x42C */
    s32 type;                  /* 0x430 */
    s32 format;                /* 0x434 */
    s32 free;                  /* 0x438 */
    s32 file;                  /* 0x43C */
    s16 changed;               /* 0x440 */
    s32 unk444;
    f32 unk448;
    s32 unk44C;
    u8 data[0x4000];           /* 0x450 */
} Loader;

extern char D_005141C0[];
extern char D_005141E0[];
extern char D_00514208[];
extern char D_00514220[];
extern char D_00514230[];
extern char D_00514250[];
extern char D_00514268[];
extern char D_00514280[];
extern char D_00514290[];
extern char D_005142B0[];
extern char D_005142D8[];
extern char D_005142F8[];
extern char D_00514328[];
extern char D_00514350[];
extern char D_00514378[];
extern char D_005352C8[];
extern u8 D_00554EC0[];

s32 sceMcOpen(s32, s32, const char *, s32);
s32 sceMcSync(s32, s32 *, s32 *);
int sprintf(char *, const char *, ...);
void func_00216A48(Loader *, const char *);
void mem_card_load_push_state(Loader *, s32);
void mem_card_load_pop_state(Loader *);
void mem_card_load_set_state(Loader *, s32);
void mem_card_load_send_close(void);
u32 func_00223738(s32);
s32 func_003776B0(s32);
s32 func_003778D0(s32, void *, s32);
s32 sceMcGetInfo(s32, s32, s32 *, s32 *, s32 *);
s32 sceMcGetDir(s32, s32, const char *, s32, s32, void *);

void mem_card_load_step(Loader *self) {
    char path[0x100];
    s32 command;
    s32 result;

    switch (self->state) {
    case 0x66:
        switch (self->start_step) {
        case 0:
            func_00216A48(self, D_005141C0);
            mem_card_load_push_state(self, 0x67);
            self->start_step = 10;
            break;
        case 10:
            func_00216A48(self, D_005141E0);
            mem_card_load_push_state(self, 0x68);
            self->start_step = 20;
            break;
        case 20:
            mem_card_load_set_state(self, 0x69);
            break;
        }
        break;
    case 0x69:
        func_00216A48(self, D_00514208);
        switch (self->load_step) {
        case 0:
            sprintf(path, D_005352C8, D_00514220, D_00514220);
            if (sceMcOpen(0, 0, path, 1) == 0) {
                self->load_step = 10;
            }
            break;
        case 10:
            func_00216A48(self, D_00514230);
            switch (sceMcSync(1, &self->command, &self->result)) {
            case -1:
            case 0:
                break;
            case 1:
                if (self->command == 2 && self->result >= 0) {
                    self->file = self->result;
                    self->load_step = 20;
                }
                break;
            }
            break;
        case 20:
            func_00216A48(self, D_00514250);
            if (func_003778D0(self->file, self->data, 0x4000) == 0) {
                self->load_step = 30;
            }
            break;
        case 30:
            func_00216A48(self, D_00514208);
            switch (sceMcSync(1, &self->command, &self->result)) {
            case -1:
            case 0:
                break;
            case 1:
                if (self->command == 5) {
                    func_003776B0(self->file);
                    sceMcSync(0, &command, &result);
                    if (self->result >= 0) {
                        self->frames = 0;
                        self->load_step = 40;
                    }
                }
                break;
            }
            break;
        case 40:
            if (++self->frames < 120) {
                func_00216A48(self, D_00514268);
            } else {
                mem_card_load_send_close();
            }
            break;
        }
        break;
    case 0x65:
        func_00216A48(self, D_00514280);
        break;
    case 0x67:
        func_00216A48(self, D_00514290);
        switch (self->card_step) {
        case 0:
            self->changed = 0;
            sceMcGetInfo(0, 0, &self->type, &self->free, &self->format);
            self->card_step = 10;
            break;
        case 10:
            switch (sceMcSync(1, &self->command, &self->result)) {
            case -1:
            case 0:
                break;
            case 1:
                if (self->command == 1) {
                    switch (self->result) {
                    case 0:
                        self->changed = 0;
                        mem_card_load_pop_state(self);
                        break;
                    case -1:
                        self->changed = 1;
                        mem_card_load_pop_state(self);
                        break;
                    case -2:
                    case -5:
                        break;
                    default:
                        self->frames = 0;
                        self->card_step = 20;
                        break;
                    }
                }
                break;
            }
            break;
        case 20:
            if (++self->frames < 60) {
                func_00216A48(self, D_005142B0);
            } else {
                func_00216A48(self, D_005142D8);
                func_00216A48(self, D_005142F8);
                if (func_00223738(0)) {
                    mem_card_load_set_state(self, 0x67);
                }
            }
            break;
        }
        break;
    case 0x68:
        func_00216A48(self, D_00514328);
        switch (self->file_step) {
        case 0:
            if (sceMcGetDir(0, 0, D_00514220, 0, 0x20, D_00554EC0) == 0) {
                self->file_step = 10;
            }
            break;
        case 10:
            if (sceMcSync(1, &self->command, &self->result) == 1 && self->command == 13) {
                if (self->result >= 0) {
                    if (self->result == 1) {
                        mem_card_load_pop_state(self);
                    } else if (self->result == 0) {
                        self->frames = 0;
                        self->file_step = 20;
                        self->unk44C = 0;
                    }
                } else {
                    mem_card_load_set_state(self, 0x67);
                }
            }
            break;
        case 20:
            self->frames++;
            func_00216A48(self, D_00514350);
            if (self->frames > 60) {
                func_00216A48(self, D_00514378);
                if (self->frames > 180) {
                    mem_card_load_send_close();
                }
            }
            break;
        }
        break;
    }
}
