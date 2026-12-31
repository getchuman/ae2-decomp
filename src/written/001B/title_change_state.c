#include "common.h"

extern struct {
    s32 type;
    s32 current;
    s32 previous;
} D_0054A8D0;

typedef struct {
    void (*start)(void);
    void (*update)(void);
    void (*draw)(void);
    void (*stop)(void);
} Mode;

extern Mode D_003EC338[];

void title_change_state(s32 next) {
    D_0054A8D0.previous = D_0054A8D0.current;
    if (D_0054A8D0.current >= 0) {
        D_003EC338[D_0054A8D0.current].stop();
    }
    D_0054A8D0.current = next;
    D_003EC338[next].start();
}
