#include "eh_frame.h"

typedef struct {
    const char *augmentation;
    void *eh_pointer;
    u32 code_align;
    int data_align;
    u32 return_reg;
} FrameInfo;

typedef struct {
    void *cfa;
    void *eh_pointer;
    s64 cfa_offset, base_offset, args_size;
    s64 offsets[123];
    u16 cfa_reg, return_reg;
    u8 saved[123];
    u8 indirect;
} FrameRules;

typedef struct RuleStack {
    FrameRules rules;
    struct RuleStack *previous;
} RuleStack;

typedef struct {
    u32 word;
} __attribute__((packed)) UnalignedWord;

typedef struct {
    u16 half;
} __attribute__((packed)) UnalignedHalf;

u8 *func_00390210(u8 *, void *);
u8 *func_00390258(u8 *, void *);
u8 *func_00390F68(FrameEntry *, FrameInfo *);
FrameEntry *func_00390DC0(u32);
void *memset(void *, int, unsigned int);

u8 *func_00391078(u8 *p, RuleStack *state)
{
    u32 op = *p++;
    int value;
    switch (op) {
    case 0x50 ... 0x6f:
        state->rules.cfa_reg = op - 0x50;
        break;
    /* The retail 0x90 handler falls through, overwriting the decoded register. */
    case 0x90:
        p = func_00390258(p, &value);
        state->rules.cfa_reg = value;
        /* fall through */
    case 0x70 ... 0x8f:
        state->rules.cfa_reg = op - 0x70;
        p = func_00390258(p, &value);
        state->rules.base_offset = value;
        break;
    case 0x92:
        p = func_00390258(p, &value);
        state->rules.cfa_reg = value;
        p = func_00390258(p, &value);
        state->rules.base_offset = value;
        break;
    case 6:
        state->rules.indirect = 1;
        break;
    case 0x23:
        p = func_00390210(p, &value);
        state->rules.cfa_offset = value;
        break;
    default:
        abort();
    }
    return p;
}

u8 *func_00391198(u8 *p, RuleStack *state, FrameInfo *info, u32 *pc)
{
    u8 op = *p++;
    int offset;
    u32 reg, source;
    RuleStack *save;
    RuleStack *restore;
    u8 *end;

    /* Retail tests individual bits first, then checks the combined mask. */
    if (op & 0x40) {
        *pc += (op & 0x3f) * info->code_align;
    } else if (op & 0x80) {
        reg = op & 0x3f;
        p = func_00390210(p, &offset);
        if (reg != state->rules.cfa_reg) {
            offset *= info->data_align;
            state->rules.saved[reg] = 1;
            state->rules.offsets[reg] = offset;
        }
    } else if (op & 0xc0) {
        reg = op & 0x3f;
        state->rules.saved[reg] = 0;
    } else {
        switch (op) {
        case 0:
        case 7:
        case 8:
            break;
        case 1:
            *pc = ((UnalignedWord *)p)->word;
            p += 4;
            break;
        case 2:
            *pc += *p++;
            break;
        case 3:
            *pc += ((UnalignedHalf *)p)->half;
            p += 2;
            break;
        case 4:
            *pc += ((UnalignedWord *)p)->word;
            p += 4;
            break;
        case 5:
            p = func_00390210(p, &reg);
            p = func_00390210(p, &offset);
            if (reg != state->rules.cfa_reg) {
                offset *= info->data_align;
                state->rules.saved[reg] = 1;
                state->rules.offsets[reg] = offset;
            }
            break;
        case 6:
            p = func_00390210(p, &reg);
            state->rules.saved[reg] = 0;
            break;
        case 9:
            p = func_00390210(p, &reg);
            p = func_00390210(p, &source);
            state->rules.saved[reg] = 2;
            state->rules.offsets[reg] = source;
            break;
        case 12:
            p = func_00390210(p, &reg);
            p = func_00390210(p, &offset);
            state->rules.cfa_reg = reg;
            state->rules.cfa_offset = offset;
            break;
        case 13:
            p = func_00390210(p, &reg);
            state->rules.cfa_reg = reg;
            break;
        case 14:
            p = func_00390210(p, &offset);
            state->rules.cfa_offset = offset;
            break;
        case 15:
            state->rules.cfa_reg = 0;
            state->rules.cfa_offset = 0;
            state->rules.base_offset = 0;
            state->rules.indirect = 0;
            p = func_00390210(p, &offset);
            end = p + offset;
            while (p < end)
                p = func_00391078(p, state);
            break;
        case 10:
            save = malloc(sizeof(*save));
            *save = *state;
            state->previous = save;
            break;
        case 11:
            restore = state->previous;
            *state = *restore;
            free(restore);
            break;
        case 0x2d:
            for (reg = 16; reg < 32; ++reg) {
                state->rules.saved[reg] = 1;
                state->rules.offsets[reg] = (reg - 16) * 4;
            }
            break;
        case 0x2e:
            p = func_00390210(p, &offset);
            state->rules.args_size = offset;
            break;
        case 0x2f:
            p = func_00390210(p, &reg);
            p = func_00390210(p, &offset);
            offset *= info->data_align;
            state->rules.saved[reg] = 1;
            state->rules.offsets[reg] = -offset;
            break;
        default:
            abort();
        }
    }
    return p;
}

FrameRules *func_003915E8(u32 pc, FrameRules *out)
{
    FrameInfo info;
    RuleStack state;
    FrameEntry *entry = func_00390DC0(pc);
    u8 *p, *end;
    u32 size, address;
    FrameEntry *cie;

    if (!entry)
        return NULL;
    p = func_00390F68(entry, &info);
    if (!p)
        return NULL;
    memset(&state, 0, sizeof(state));
    state.rules.return_reg = info.return_reg;
    state.rules.eh_pointer = info.eh_pointer;

    cie = (FrameEntry *)((u8 *)&entry->cie_offset - entry->cie_offset);
    end = (u8 *)cie + cie->length + 4;
    while (p < end)
        p = func_00391198(p, &state, &info, NULL);

    p = entry->instructions;
    if (*info.augmentation == 'z') {
        p = func_00390210(p, &size);
        p += size;
    }
    end = (u8 *)entry + entry->length + 4;
    address = entry->start;
    while (p < end && address <= pc)
        p = func_00391198(p, &state, &info, &address);
    *out = state.rules;
    return out;
}
