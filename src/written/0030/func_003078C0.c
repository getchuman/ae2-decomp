#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "globals/D_003E0660.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    s128 name;
    s32 chance;
    s32 index;
    u8 pad[8];
} Choice;

typedef struct {
    s32 id;
    s32 level;
} Entry;

typedef struct {
    u8 unk10[0x3B4];
    s32 pairChance;      /* 0x3C4 */
    s32 groupChance;     /* 0x3C8 */
    s32 singleChance;    /* 0x3CC */
    s32 specialChance;   /* 0x3D0 */
    u8 unk3D4[0x10];
    s32 specialCount;    /* 0x3E4 */
    s32 limit[20];       /* 0x3E8 */
    s32 rankChance[6];   /* 0x438 */
    s32 unk450;
    s32 unk454;
    u8 unk458[0x28];
    Choice common[7];    /* 0x480 */
    Choice pair[2];      /* 0x560 */
    Choice single[1];    /* 0x5A0 */
    Choice group[15];    /* 0x5C0 */
    Choice special[20];  /* 0x7A0 */
    s32 groupCount[15];  /* 0xA20 */
    Entry *entries;      /* 0xA5C */
    Choice *choices;     /* 0xA60 */
    s32 *open;           /* 0xA64 */
    s32 selected;        /* 0xA68 */
    s32 unkA6C;
    s32 choiceCount;     /* 0xA70 */
    s32 openCount;       /* 0xA74 */
    s32 unkA78;
    s32 unkA7C;
    u8 unkA80[0x5D];
    s8 allTaken;         /* 0xADD */
    u8 unkADE[2];
    s32 taken[20];       /* 0xAE0 */
    u8 unkB30[BY_VERSION(0x270, 0x26C)];
    s8 *groupTaken[15];  /* 0xDA0; Japanese version 0xD9C */
} State;

typedef struct {
    s128 position;
    State state;
} Object;

s32 player_health(void);
s32 func_003076C0(Object *, s32, s32);
void func_003081E8(Object *);
void func_003081F0(Object *, s128, s32, s32);
s32 func_00308238(Object *);
f32 func_00308240(Object *, s32);
s32 func_003082B8(Object *, s32);
s128 func_003082D0(Object *, s32);
Entry *func_003082E8(Object *, s32, s32);
s128 func_00308488(s32);

/* Picks the next thing at random. First the kind: the chances of the kinds are added up until they reach a number drawn from 1 to 100. Then one
   thing of that kind, by the chances that each has among them. Some results of func_00308238 and func_003082E8 are not used. */
s128 func_003078C0(Object *self) {
    s32 sum = 0;
    s32 stage = D_003E0660.unk8;
    s32 score = player_health();
    s32 draw = random_below(100) + 1;
    f32 limit = random_unit() * 100.0f;
    f32 total;
    s32 i;
    s32 j;
    /* matching device: one variable for the counts and for the limits, which puts both into the same register. */
    s32 n;
    s32 found;
    s32 m;
    Entry *entry;

    self->state.selected = -1;
    if (stage == 1) {
        sum = self->state.unk450;
    } else if (stage == 0) {
        sum = self->state.unk454;
    }
    sum += self->state.singleChance;
    if (sum >= draw && stage < 99) {
        total = 0.0f;
        func_003081E8(self);
        for (i = 0; i < 1; i++) {
            func_003081F0(self, self->state.single[i].name, self->state.single[i].chance, 0);
        }
        func_00308238(self);
        for (i = 0; i < func_00308238(self); i++) {
            total += func_00308240(self, i);
            if (total >= limit || i == func_00308238(self) - 1) {
                return self->state.single[i].name;
            }
        }
    }
    if (score < 10) {
        sum += self->state.rankChance[5];
    } else if (score == 10) {
        sum += self->state.rankChance[4];
    } else if (score < 20) {
        sum += self->state.rankChance[3];
    } else if (score < 30) {
        sum += self->state.rankChance[2];
    } else if (score < 40) {
        sum += self->state.rankChance[1];
    } else if (score < 50) {
        sum += self->state.rankChance[0];
    }
    sum += self->state.pairChance;
    if (sum >= draw && score < 50) {
        func_003081E8(self);
        for (i = 0; i < 2; i++) {
            func_003081F0(self, self->state.pair[i].name, self->state.pair[i].chance, 0);
        }
        total = 0.0f;
        func_00308238(self);
        for (i = 0; i < func_00308238(self); i++) {
            total += func_00308240(self, i);
            if (total >= limit || i == func_00308238(self) - 1) {
                return self->state.pair[i].name;
            }
        }
    }
    sum += self->state.groupChance;
    if (sum >= draw) {
        func_003081E8(self);
        found = 0;
        for (i = 0; i < 15; i++) {
            n = self->state.groupCount[i];
            for (j = 0; j < n; j++) {
                func_003082E8(self, i, j);
                if (func_003076C0(self, i, j)) {
                    func_003081F0(self, self->state.group[i].name, self->state.group[i].chance, 0);
                    found = 1;
                    break;
                }
            }
        }
        if (found) {
            total = 0.0f;
            func_00308238(self);
            for (i = 0; i < func_00308238(self); i++) {
                total += func_00308240(self, i);
                if (total >= limit || i == func_00308238(self) - 1) {
                    break;
                }
            }
            for (j = 0; j < 15; j++) {
                s128 name = self->state.group[j].name;

                if (vec_equal(name, func_003082D0(self, i))) {
                    break;
                }
            }
            self->state.openCount = 0;
            n = self->state.groupCount[j];
            for (i = 0; i < n; i++) {
                entry = func_003082E8(self, j, i);
                if (func_003076C0(self, j, i)) {
                    self->state.open[self->state.openCount++] = entry->id;
                }
            }
            self->state.selected = self->state.open[random_below(self->state.openCount)];
            self->state.groupTaken[j][self->state.selected] = 1;
            found = 0;
            for (m = 0; m < 15; m++) {
                s32 k;

                if (m >= 9 && m <= 14) {
                    continue;
                }
                n = self->state.groupCount[m];
                for (k = 0; k < n; k++) {
                    if (self->state.groupTaken[m][k] == 0) {
                        found = 1;
                        break;
                    }
                }
            }
            if (!found) {
                self->state.allTaken = 1;
            }
            return self->state.group[j].name;
        }
    }
    sum += self->state.specialChance;
    if (sum >= draw) {
        s32 index;
        s32 full;

        func_003081E8(self);
        full = 0;
        index = 0;
        for (i = 0; i < self->state.specialCount; i++) {
            s128 name = self->state.special[i].name;

            if (vec_equal(name, func_00308488(8))) {
                n = self->state.limit[index];
                if (n != 0 && self->state.taken[index] == 0) {
                    full++;
                }
                index++;
            }
        }
        found = 0;
        if (full == self->state.specialCount) {
            index = 0;
            for (i = 0; i < self->state.specialCount; i++) {
                s128 name = self->state.special[i].name;

                if (vec_equal(name, func_00308488(8))) {
                    func_003081F0(self, self->state.special[i].name, self->state.special[i].chance, index);
                    index++;
                }
            }
        } else {
            index = 0;
            for (i = 0; i < self->state.specialCount; i++) {
                s128 name = self->state.special[i].name;

                if (vec_equal(name, func_00308488(8))) {
                    n = self->state.limit[index];
                    if (n != 0 && self->state.taken[index] != 0 && self->state.taken[index] != n) {
                        func_003081F0(self, self->state.special[i].name, self->state.special[i].chance, index);
                        found = 1;
                        break;
                    }
                    index++;
                }
            }
            if (!found) {
                index = 0;
                for (i = 0; i < self->state.specialCount; i++) {
                    s128 name = self->state.special[i].name;

                    if (vec_equal(name, func_00308488(8))) {
                        n = self->state.limit[index];
                        if (n != 0 && self->state.taken[index] == 0) {
                            func_003081F0(self, self->state.special[i].name, self->state.special[i].chance, index);
                        }
                        index++;
                    }
                }
            }
        }
        total = 0.0f;
        func_00308238(self);
        for (i = 0; i < func_00308238(self); i++) {
            total += func_00308240(self, i);
            if (total >= limit || i == func_00308238(self) - 1) {
                /* matching device: the state is addressed as what follows the position. */
                ((State *) ((s128 *) self + 1))->taken[func_003082B8(self, i)]++;
                self->state.unkA7C = func_003082B8(self, i);
                return self->state.special[i].name;
            }
        }
    }
    func_003081E8(self);
    for (i = 0; i < 7; i++) {
        func_003081F0(self, self->state.common[i].name, self->state.common[i].chance, 0);
    }
    total = 0.0f;
    func_00308238(self);
    for (i = 0; i < func_00308238(self); i++) {
        total += func_00308240(self, i);
        if (total >= limit || i == func_00308238(self) - 1) {
            return self->state.common[i].name;
        }
    }
    return 0;
}
