#include "common.h"
#include "version.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

/* The step after a command that did not work. */
#define STEP_FAILED BY_VERSION(197, 192)

/* Commands for the memory card (m_card.c): one window works on one command, step by step. The names are guesses. */
typedef struct {
    s32 failed;       /* 1: the command did not work */
    s32 unk4;
    s32 unk8;
    s32 free;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s32 file;         /* what sceMcOpen gives */
    Handle data;
    s32 size;
    s32 written;
    u8 pad38[8];
} Answer; /* 0x40 */

typedef struct {
    s32 time;
    s32 command;
    s32 step;
    u16 is_busy;
    u16 is_asked;
    s32 unk10;
    s32 file;
    s32 opened;
    s32 unk1C;
    Answer answer;
    Handle window;
    s32 from;
    s32 unk74;        /* the command that sceMcSync names */
    s32 result;
    s32 type;
    s32 free;
    s32 formatted;
    s32 unk88;
    s32 unk8C;
    char name[0x80];
    s32 mode;
    u8 pad114[0xC];
    Handle save;
    s32 slot;
    s32 read;
    s32 written;
    s32 kind;
    s32 job;
    u8 pad144[0xC];
#ifndef VERSION_SCPS_15025
    Handle system;
#endif
} State; /* 0x160, Japanese 0x150 */

typedef struct {
    s32 count;
    u8 pad4[0x41];
    u8 flags[4];
    u8 pad49[0x7B7];
} System; /* 0x800 */

typedef struct {
    u8 bytes[BY_VERSION(0x8E8, 0x8E4)];
} Slot;

Handle WinAllocLocalMem(Handle, s32);
State *WinGetLocalMem(Handle);
s32 WinPostMsg(s32, s128, s32, s128);
s32 WinProcDef(Handle *, s128, s32, s128);
s32 sceMcOpen(s32, s32, char *, s32);
s32 sceMcSync(s32, s32 *, s32 *);
s32 sceMcWrite(s32, void *, s32);
s32 sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
f32 func_001AEFD0(void);
void func_001B5228(void);
s32 save_make(void *, s32);
void save_make_free(s32);
void save_read(void *, void *, s32);
void func_001BB020(void);
Handle mc_command_send_command(s128);
Answer *mc_command_send_sync(Handle);
void mc_command_kill(Handle);
void memory_clear(void *, s32);
void debug_printf(const char *, ...);
Handle func_00249DA0(s32, const char *);
s32 window_exists(Handle);
void *win_memory_checked(Handle, const char *, s32, const char *);
void func_0024A048(Handle);
void window_clear(Handle *);
Handle window_none(void);
s32 window_is_none(s128);
s32 win_message_id(Handle *, void *, s128, s32, s32);
s32 func_003776B0(s32); /* sceMcClose, a guess */
s32 func_003778D0(s32, void *, s32); /* sceMcRead, a guess */
s32 sceMcGetInfo(s32, s32, s32 *, s32 *, s32 *);
extern System D_003E0660;
extern f32 D_003E0690[];
extern s8 D_003E1830[];
extern Slot D_003E2030[];
extern System D_003E43D0, D_003E4BD0;
extern u8 D_003EE780[];
extern s128 D_00514530[], D_00555700[];
extern const char D_00514220[], D_00514478[], D_00514540[], D_00514558[], D_00514588[], D_00514598[], D_005145A8[], D_005352C8[], D_005352D0[],
    D_005352D8[], D_005352E0[];

/* Together with the function after it: alone, the assembler of the time writes a wrong first word for the jump table there. */
void mem_card_load_send_close(void) {
    if (window_is_none(D_00555700[0]) == 0) {
        WinPostMsg((s32) (void *)D_00555700, D_00514530[0], 6, 0);
    }
}

s32 WinProcMcCommand(Handle window, s128 message, s32 kind, s128 value) {
    switch (win_message_id(&window, D_003EE780, message, kind, 5)) {
    case 2: {
        State *self = win_memory_checked(WinAllocLocalMem(window, sizeof(State)), D_00514478, EUROPE(BY_VERSION(0x51A, 0x420), 0x4FF), D_00514540);

        self->step = 100;
        self->is_busy = 1;
        self->time = 0;
        self->command = 0;
        self->is_asked = 0;
        self->file = -1;
        self->opened = -1;
        self->unk8C = self->unk74 = self->result = self->type = self->free = self->formatted = self->unk88 = 0;
        memory_clear(&self->answer, sizeof(Answer));
        self->answer.failed = 1;
        self->answer.file = -1;
        self->answer.unk8 = 0;
        self->answer.free = 0;
        self->answer.unk10 = 0;
        self->answer.unk12 = 0;
        self->answer.size = 0;
        self->answer.written = 0;
        self->answer.unk4 = 0;
        self->answer.unk14 = 0;
        self->answer.unk16 = 0;
        self->answer.unk18 = 0;
        window_clear(&self->answer.data);
        window_clear(&self->window);
        window_clear(&self->save);
        self->job = 0;
#ifndef VERSION_SCPS_15025
        self->system = window_none();
#endif
        self->slot = 0;
        break;
    }
    case 3: {
        State *self = WinGetLocalMem(window);
        VecUnion msg;

        self->is_asked = 1;
        msg.v = value;
        self->step = 100;
        self->kind = 102;
        self->from = msg.w[3];
        switch (msg.w[0]) {
        case 500:
            self->command = 500;
            break;
        case 501:
            self->command = 501;
            break;
        case 511:
            self->command = 511;
            break;
        case 502:
            self->command = 502;
            break;
        case 503:
            self->command = 503;
            strcpy(self->name, (char *) msg.w[1]);
            self->mode = msg.w[2];
            break;
        case 504:
            self->command = 504;
            self->file = msg.w[1];
            break;
        case 505:
            self->command = 505;
            strcpy(self->name, (char *) msg.w[1]);
            break;
#ifndef VERSION_SCPS_15025
        case 512:
            self->command = 512;
            sprintf(self->name, D_005352C8, D_00514220, D_005352D0);
            break;
#endif
        case 506:
            self->command = 506;
            strcpy(self->name, (char *) msg.w[1]);
            self->kind = msg.w[2];
            if (self->kind == 100) {
                D_003E0690[0] = func_001AEFD0();
            }
            break;
        case 507:
            self->command = 507;
            break;
        case 509:
            self->command = 509;
            break;
        case 508:
            self->command = 508;
            break;
        case 510:
            self->command = 510;
            break;
        }
        break;
    }
    case 4: {
        State *self = WinGetLocalMem(window);

        if (self->is_busy == 1) {
            return 0;
        }
        return (s32) &self->answer;
    }
    case 0: {
        State *self = WinGetLocalMem(window);
        VecUnion msg;

        if (++self->time >= 100) {
            debug_printf(D_00514558, self->time, self->command, self->from);
        }
        switch (self->command) {
#ifndef VERSION_SCPS_15025
        case 512: {
            switch (self->step) {
            case 100:
                self->system = func_00249DA0(0x800, D_005352D8);
                memory_clear(win_memory_checked(self->system, D_00514478, EUROPE(0x5B9, 0x59E), D_00514540), 0x800);
                msg.w[0] = 0x1F7;
                msg.w[1] = (s32) self->name;
                msg.w[2] = 3;
                msg.w[3] = 0;
                self->window = mc_command_send_command(msg.v);
                self->step = 103;
                break;
            case 103: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 0) {
                        self->opened = answer->file;
                        self->step = 105;
                    } else {
                        self->step = STEP_FAILED;
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 105:
                if (func_003778D0(self->opened, win_memory_checked(self->system, D_00514478, EUROPE(0x5DD, 0x5C2), D_00514540), 0x800) == 0) {
                    self->step = 107;
                } else {
                    self->step = STEP_FAILED;
                }
                break;
            case 107:
                switch (sceMcSync(1, &self->unk74, &self->result)) {
                case -1:
                case 0:
                    break;
                case 1:
                    if (self->result >= 0) {
                        self->step = 109;
                    } else {
                        switch (self->result) {
                        case -8:
                            self->step = STEP_FAILED;
                            break;
                        case -5:
                        case -4:
                        case -3:
                        case -2:
                            self->step = STEP_FAILED;
                            break;
                        default:
                            self->step = STEP_FAILED;
                            break;
                        }
                    }
                    break;
                }
                break;
            case 109: {
                System *system = win_memory_checked(self->system, D_00514478, EUROPE(0x607, 0x5EC), D_00514540);

                D_003E43D0.flags[0] |= system->flags[0];
                D_003E43D0.flags[1] |= system->flags[1];
                D_003E43D0.flags[2] |= system->flags[2];
                D_003E43D0.flags[3] |= system->flags[3];
                self->step = 123;
                break;
            }
            case 123:
                if (sceMcWrite(self->opened, &D_003E43D0, 0x800) == 0) {
                    self->step = 124;
                } else {
                    self->step = STEP_FAILED;
                }
                break;
            case 124: {
                s32 result;

                result = sceMcSync(1, &self->unk74, &self->result);
                switch (result) {
                case -1:
                case 0:
                    break;
                case 1:
                    result = self->result;
                    if (result >= 0) {
                        self->written = result;
                        self->step = 125;
                    } else {
                        switch (result) {
                        case -8:
                            self->step = STEP_FAILED;
                            break;
                        case -5:
                        case -4:
                        case -3:
                        case -2:
                            self->step = STEP_FAILED;
                            break;
                        default:
                            self->step = STEP_FAILED;
                            break;
                        }
                    }
                    break;
                }
                break;
            }
            case 125:
                msg.w[0] = 0x1F8;
                msg.w[1] = self->opened;
                self->window = mc_command_send_command(msg.v);
                self->step = 126;
                break;
            case 126: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 0) {
                        self->step = 191;
                    } else {
                        self->step = STEP_FAILED;
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 191:
                self->answer.written = self->written;
                self->answer.failed = 0;
                self->is_busy = 0;
                break;
            case STEP_FAILED:
                self->is_busy = 0;
                self->answer.failed = 1;
                self->answer.written = 0;
                break;
            }
            break;
        }
#endif
        case 506: {
            switch (self->step) {
            case 100:
                msg.w[0] = 0x1F7;
                msg.w[1] = (s32) self->name;
                msg.w[2] = 2;
                msg.w[3] = 0;
                self->window = mc_command_send_command(msg.v);
                self->step = 103;
                break;
            case 103: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 0) {
                        self->opened = answer->file;
                        self->step = 105;
                    } else {
                        self->step = STEP_FAILED;
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 105: {
                s32 failed = 1;

                if (self->kind == 100) {
                    D_003E0660.count++;
                    self->job = save_make(&D_003E0660, 1);
                    failed = sceMcWrite(self->opened, (void *) self->job, 0x503C);
                } else if (self->kind == 101) {
                    if (D_003E1830[0] != 0) {
                        failed = sceMcWrite(self->opened, D_003E1830, 0x800);
                    } else {
                        self->step = 109;
                        return 0;
                    }
                }
                if (failed == 0) {
                    self->step = 107;
                } else {
                    self->step = STEP_FAILED;
                }
                break;
            }
            case 107: {
                s32 result;

                result = sceMcSync(1, &self->unk74, &self->result);
                switch (result) {
                case -1:
                case 0:
                    break;
                case 1:
                    result = self->result;
                    if (result >= 0) {
                        self->written = result;
                        self->step = 109;
                    } else {
                        switch (result) {
                        case -8:
                            self->step = STEP_FAILED;
                            break;
                        case -5:
                        case -4:
                        case -3:
                        case -2:
                            self->step = STEP_FAILED;
                            break;
                        default:
                            self->step = STEP_FAILED;
                            break;
                        }
                    }
                    break;
                }
                break;
            }
            case 109:
                msg.w[0] = 0x1F8;
                msg.w[1] = self->opened;
                self->window = mc_command_send_command(msg.v);
                self->step = 111;
                break;
            case 111: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 0) {
                        self->step = 191;
                    } else {
                        self->step = STEP_FAILED;
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 191:
                self->answer.written = self->written;
                self->answer.failed = 0;
                self->is_busy = 0;
                break;
            case STEP_FAILED:
                self->is_busy = 0;
                self->answer.failed = 1;
                self->answer.written = 0;
                break;
            }
            break;
        }
        case 508:
        case 509: {
            char name[0x80];

            switch (self->step) {
            case 100:
                sprintf(name, D_005352C8, D_00514220, D_005352D0);
                msg.w[0] = 0x1F9;
                msg.w[1] = (s32) name;
                self->window = mc_command_send_command(msg.v);
                self->step = 103;
                if (self->command == 508) {
                    func_001B5228();
                }
                break;
            case 103: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 0) {
                        System *system, *to;

                        self->step = 191;
                        system = win_memory_checked(answer->data, D_00514478, BY_VERSION(EUROPE(0x740, 0x725), 0x579), D_00514540);
                        to = NULL;
                        if (self->command == 508) {
                            to = &D_003E43D0;
                        } else if (self->command == 509) {
                            to = &D_003E4BD0;
                        }
                        *to = *system;
                        if (self->command == 508) {
                            func_001BB020();
                        }
                    } else {
                        self->step = STEP_FAILED;
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 191:
                self->is_busy = 0;
                self->answer.failed = 0;
                break;
            case STEP_FAILED:
                self->is_busy = 0;
                self->answer.failed = 1;
                break;
            }
            break;
        }
        case 510: {
            char name[0x80];

            switch (self->step) {
            case 100:
                sprintf(name, D_005352C8, D_00514220, D_00514220);
                msg.w[0] = 0x1F9;
                msg.w[1] = (s32) name;
                self->window = mc_command_send_command(msg.v);
                self->step = 103;
                break;
            case 103: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 0) {
                        self->step = 191;
                        *(System *) D_003E1830 = *(System *) win_memory_checked(answer->data, D_00514478, BY_VERSION(EUROPE(0x787, 0x76C), 0x5BE), D_00514540);
                    } else {
                        self->step = STEP_FAILED;
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 191:
                self->is_busy = 0;
                self->answer.failed = 0;
                break;
            case STEP_FAILED:
                self->is_busy = 0;
                self->answer.failed = 1;
                break;
            }
            break;
        }
        case 505: {
            switch (self->step) {
            case 100:
                msg.w[0] = 0x1F7;
                msg.w[1] = (s32) self->name;
                msg.w[2] = 1;
                msg.w[3] = 0;
                self->window = mc_command_send_command(msg.v);
                self->step = 103;
                break;
            case 103: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 0) {
                        self->opened = answer->file;
                        self->step = 105;
                    } else {
                        self->step = STEP_FAILED;
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 105: {
                s32 failed;

                self->save = func_00249DA0(0x503C, D_005352E0);
                failed = func_003778D0(self->opened, win_memory_checked(self->save, D_00514478, BY_VERSION(EUROPE(0x7CE, 0x7B3), 0x603), D_00514540), 0x503C);
                if (failed == 0) {
                    self->step = 107;
                } else if (failed != -200 && failed != -100) {
                    self->step = STEP_FAILED;
                }
                break;
            }
            case 107: {
                s32 result;

                result = sceMcSync(1, &self->unk74, &self->result);
                switch (result) {
                case -1:
                case 0:
                    break;
                case 1:
                    result = self->result;
                    if (result >= 0) {
                        self->read = result;
                        self->step = 109;
                    } else {
                        switch (result) {
                        case -5:
                            self->step = STEP_FAILED;
                            break;
                        case -4:
                            self->step = STEP_FAILED;
                            break;
                        case -3:
                        case -2:
                            self->step = STEP_FAILED;
                            break;
                        default:
                            self->step = STEP_FAILED;
                            break;
                        }
                    }
                    break;
                }
                break;
            }
            case 109:
                msg.w[0] = 0x1F8;
                msg.w[1] = self->opened;
                self->window = mc_command_send_command(msg.v);
                self->step = 111;
                break;
            case 111: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 0) {
                        self->step = 191;
                    } else {
                        self->step = STEP_FAILED;
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 191:
                self->answer.data = self->save;
                self->is_busy = 0;
                self->answer.failed = 0;
                self->answer.size = self->read;
                break;
            case STEP_FAILED:
                self->is_busy = 0;
                self->answer.failed = 1;
                self->answer.data = window_none();
                self->answer.size = 0;
                break;
            }
            break;
        }
        case 504: {
            switch (self->step) {
            case 100:
                if (func_003776B0(self->file) == 0) {
                    self->step = 103;
                } else {
                    self->step = STEP_FAILED;
                }
                break;
            case 103:
                switch (sceMcSync(1, &self->unk74, &self->result)) {
                case -1:
                case 0:
                    break;
                case 1:
                    switch (self->result) {
                    case 0:
                        self->step = 191;
                        break;
                    case -2:
                        self->step = STEP_FAILED;
                        break;
                    case -5:
                    case -4:
                        self->step = STEP_FAILED;
                        break;
                    default:
                        self->step = STEP_FAILED;
                        break;
                    }
                    break;
                }
                break;
            case 191:
                self->is_busy = 0;
                self->answer.failed = 0;
                break;
            case STEP_FAILED:
                self->is_busy = 0;
                self->answer.failed = 1;
                break;
            }
            break;
        }
        case 503: {
            switch (self->step) {
            case 100:
                if (sceMcOpen(0, 0, self->name, self->mode) == 0) {
                    self->step = 103;
                } else {
                    self->step = STEP_FAILED;
                }
                break;
            case 103:
                switch (sceMcSync(1, &self->unk74, &self->result)) {
                case -1:
                case 0:
                    break;
                case 1:
                    if (self->unk74 == 2) {
                        if (self->result >= 0) {
                            self->step = 191;
                        } else {
                            switch (self->result) {
                            case -7:
                                self->step = STEP_FAILED;
                                break;
                            case -6:
                                self->step = STEP_FAILED;
                                break;
                            case -5:
                                self->step = STEP_FAILED;
                                break;
                            case -4:
                                self->step = STEP_FAILED;
                                break;
                            case -3:
                                self->step = STEP_FAILED;
                                break;
                            case -2:
                                self->step = STEP_FAILED;
                                break;
                            default:
                                self->step = STEP_FAILED;
                                break;
                            }
                        }
                    }
                    break;
                }
                break;
            case 191:
                self->answer.file = self->result;
                self->answer.failed = 0;
                self->is_busy = 0;
                break;
            case STEP_FAILED:
                self->is_busy = 0;
                self->answer.failed = 1;
                break;
            }
            break;
        }
        case 507: {
            switch (self->step) {
            case 100:
                self->window = mc_command_send_command(vec_words(501, 0, 0, 0));
                self->step = 103;
                break;
            case 103: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 0) {
                        if (answer->free >= 300) {
                            self->answer.unk4 = 1;
                        } else {
                            self->answer.unk4 = 0;
                        }
                        self->step = 191;
                    } else {
                        self->step = STEP_FAILED;
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 191:
                self->is_busy = 0;
                self->answer.failed = 0;
                break;
            case STEP_FAILED:
                self->is_busy = 0;
                self->answer.failed = 1;
                break;
            }
            break;
        }
        case 502: {
            char name[0x80];
            char name2[0x40];
            char name3[0x80];

            switch (self->step) {
            case 100:
                self->window = mc_command_send_command(vec_words(501, 0, 0, 0));
                self->step = 103;
                break;
            case 103: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 0) {
                        self->step = 109;
                    } else {
                        self->step = 107;
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 107:
                self->answer.unk10 = 1;
                self->answer.failed = 1;
                self->is_busy = 0;
                self->answer.unk12 = 0;
                break;
            case 109:
                sprintf(name, D_005352C8, D_00514220, D_00514220);
                msg.w[0] = 0x1F9;
                msg.w[1] = (s32) name;
                self->window = mc_command_send_command(msg.v);
                self->step = 111;
                break;
            case 111: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 0) {
                        self->step = 112;
                    } else {
                        self->step = STEP_FAILED;
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 112:
                sprintf(name2, D_005352C8, D_00514220, D_00514588);
                msg.w[0] = 0x1F9;
                msg.w[1] = (s32) name2;
                self->window = mc_command_send_command(msg.v);
                self->step = 113;
                break;
            case 113: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 0) {
                        self->step = 114;
                    } else {
                        self->step = STEP_FAILED;
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 114:
                self->window = mc_command_send_command(vec_words(509, 0, 0, 0x762));
                self->step = 115;
                break;
            case 115: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 1) {
                        self->step = STEP_FAILED;
                    } else {
                        self->step = 116;
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 116:
                sprintf(name3, D_00514598, D_00514220, D_005145A8, self->slot);
                msg.w[0] = 0x1F9;
                msg.w[1] = (s32) name3;
                self->window = mc_command_send_command(msg.v);
                self->step = 117;
                break;
            case 117: {
                Answer *answer = mc_command_send_sync(self->window);

                if (answer != NULL) {
                    if (answer->failed == 0) {
                        void *data = win_memory_checked(answer->data, D_00514478, BY_VERSION(EUROPE(0x97C, 0x961), 0x7AD), D_00514540);

                        if (self->slot == 0) {
                            save_read(data, &D_003E2030[0], 1);
                        } else {
                            save_read(data, &D_003E2030[self->slot], 0);
                        }
                        self->slot++;
                        if (self->slot < 4) {
                            self->step = 116;
                        } else {
                            self->step = 191;
                        }
                    } else {
                        self->step = STEP_FAILED;
                    }
                    if (window_exists(answer->data)) {
                        func_0024A048(answer->data);
                        answer->data = window_none();
                    }
                    mc_command_kill(self->window);
                }
                break;
            }
            case 191:
                self->answer.unk12 = 1;
                self->answer.unk8 = self->result;
                self->answer.failed = 0;
                self->is_busy = 0;
                break;
            case STEP_FAILED:
                self->answer.failed = 1;
                self->answer.unk8 = self->result;
                self->answer.unk12 = 0;
                self->is_busy = 0;
                break;
            }
            break;
        }
        case 511: {
            switch (self->step) {
            case 100:
                self->free = 0;
                if (sceMcGetInfo(0, 0, &self->type, &self->formatted, &self->free) != 0) {
                    return 0;
                }
                self->step = 103;
                break;
            case 103:
                switch (sceMcSync(1, &self->unk74, &self->result)) {
                case -1:
                case 0:
                    break;
                case 1:
                    self->answer.unk14 = 0;
                    if (self->type == 2) {
                        if (self->result < 0) {
                            self->step = STEP_FAILED;
                        } else if (self->result == 0) {
                            self->step = 191;
                        } else {
                            self->step = STEP_FAILED;
                        }
                    } else {
                        self->step = STEP_FAILED;
                    }
                    break;
                }
                break;
            case STEP_FAILED:
                self->is_busy = 0;
                self->answer.unk10 = 1;
                break;
            case 191:
                self->is_busy = 0;
                self->answer.unk10 = 0;
                break;
            }
            break;
        }
        case 500:
        case 501: {
            switch (self->step) {
            case 100:
                self->free = 0;
                if (sceMcGetInfo(0, 0, &self->type, &self->formatted, &self->free) != 0) {
                    return 0;
                }
                self->step = 103;
                break;
            case 103:
                switch (sceMcSync(1, &self->unk74, &self->result)) {
                case -1:
                case 0:
                    break;
                case 1:
                    self->answer.unk14 = 0;
                    if (self->type != 2) {
                        self->answer.unk10 = 1;
                        self->step = 109;
                    } else if (self->free == 0) {
                        self->answer.unk14 = 1;
                        self->step = 109;
                    } else {
                        self->step = 105;
                    }
                    break;
                }
                break;
            case 105:
                switch (self->result) {
                case 0:
                    self->step = 107;
                    break;
                case -1:
                    if (self->command == 500) {
                        self->step = 107;
                    } else if (self->command == 501) {
                        self->answer.unk18 = 1;
                        self->step = 109;
                    }
                    break;
                case -2:
                    self->step = 109;
                    self->answer.unk14 = 1;
                    break;
                case -5:
                    self->step = 109;
                    self->answer.unk16 = 1;
                    break;
                default:
                    self->step = 109;
                    break;
                }
                break;
            case 107:
                self->answer.unk8 = self->result;
                self->answer.free = self->formatted;
                self->answer.failed = 0;
                self->is_busy = 0;
                break;
            case 109:
                self->answer.failed = 1;
                self->answer.unk8 = self->result;
                self->is_busy = 0;
                break;
            }
            break;
        }
        }
        break;
    }
    case 1: {
        State *self = WinGetLocalMem(window);

        if (self->job != 0) {
            save_make_free(self->job);
        }
        if (self->is_busy != 1) {
#ifndef VERSION_SCPS_15025
            if (window_exists(self->system)) {
                func_0024A048(self->system);
            }
#endif
            if (window_exists(self->window) != 1 && window_exists(self->save) == 1) {
                func_0024A048(self->save);
            }
        }
        return WinProcDef(&window, message, kind, value);
    }
    }
    return WinProcDef(&window, message, kind, value);
}
