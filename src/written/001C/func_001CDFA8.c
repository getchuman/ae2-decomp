#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct Node {
    s128 unk0, unk10; /* the middle and half the size of a box */
    s32 unk20;
    struct Node *unk24, *unk28; /* the two halves */
    struct Node *next;
} Node; /* size 0x30 */

typedef struct {
    Node nodes[0x200];
    Node *root;
    s32 count;
    s32 unk6008, unk600C;
} Tree;

void func_001CDFA8(Tree *, Node *, s32, s32, f32);

static inline void box_begin(f32 far) {
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(far));
    __asm__ volatile("vnop");
    __asm__ volatile("vaddi.xyzw $vf13,$vf0,I");
    __asm__ volatile("vsubi.xyzw $vf14,$vf0,I");
    __asm__ volatile("vaddi.xyzw $vf15,$vf0,I");
    __asm__ volatile("vsubi.xyzw $vf16,$vf0,I");
}

static inline void box_begin_two(f32 far) {
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(far));
    __asm__ volatile("vnop");
    __asm__ volatile("vaddi.xyzw $vf13,$vf0,I");
    __asm__ volatile("vsubi.xyzw $vf14,$vf0,I");
    __asm__ volatile("vaddi.xyzw $vf15,$vf0,I");
    __asm__ volatile("vsubi.xyzw $vf16,$vf0,I");
    __asm__ volatile("vaddi.xyzw $vf17,$vf0,I");
    __asm__ volatile("vsubi.xyzw $vf18,$vf0,I");
    __asm__ volatile("vaddi.xyzw $vf19,$vf0,I");
    __asm__ volatile("vsubi.xyzw $vf20,$vf0,I");
}

static inline void box_load(Node *node) {
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(node->unk0));
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(node->unk10));
    __asm__ volatile("vsub.xyzw $vf1,$vf3,$vf4");
    __asm__ volatile("vadd.xyzw $vf2,$vf3,$vf4");
}

static inline void box_add(void) {
    __asm__ volatile("vmini.xyzw $vf15,$vf15,$vf3");
    __asm__ volatile("vmax.xyzw $vf16,$vf16,$vf3");
    __asm__ volatile("vmini.xyzw $vf13,$vf13,$vf1");
    __asm__ volatile("vmax.xyzw $vf14,$vf14,$vf2");
}

static inline void box_add_first(void) {
    __asm__ volatile("vmini.xyzw $vf17,$vf17,$vf3");
    __asm__ volatile("vmax.xyzw $vf18,$vf18,$vf3");
    __asm__ volatile("vmini.xyzw $vf13,$vf13,$vf1");
    __asm__ volatile("vmax.xyzw $vf14,$vf14,$vf2");
}

static inline void box_add_second(void) {
    __asm__ volatile("vmini.xyzw $vf19,$vf19,$vf3");
    __asm__ volatile("vmax.xyzw $vf20,$vf20,$vf3");
    __asm__ volatile("vmini.xyzw $vf15,$vf15,$vf1");
    __asm__ volatile("vmax.xyzw $vf16,$vf16,$vf2");
}

static inline void box_end(void) {
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(0.5f));
    __asm__ volatile("vadd.xyzw $vf1,$vf14,$vf13");
    __asm__ volatile("vsub.xyzw $vf2,$vf14,$vf13");
    __asm__ volatile("vadd.xyzw $vf3,$vf16,$vf15");
    __asm__ volatile("vsub.xyzw $vf4,$vf16,$vf15");
    __asm__ volatile("vmuli.xyzw $vf1,$vf1,I");
    __asm__ volatile("vmuli.xyzw $vf2,$vf2,I");
    __asm__ volatile("vmuli.xyzw $vf3,$vf3,I");
    __asm__ volatile("vmuli.xyzw $vf4,$vf4,I");
}

static inline void box_end_first(void) {
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(0.5f));
    __asm__ volatile("vadd.xyzw $vf1,$vf14,$vf13");
    __asm__ volatile("vsub.xyzw $vf2,$vf14,$vf13");
    __asm__ volatile("vadd.xyzw $vf3,$vf18,$vf17");
    __asm__ volatile("vsub.xyzw $vf4,$vf18,$vf17");
    __asm__ volatile("vmuli.xyzw $vf1,$vf1,I");
    __asm__ volatile("vmuli.xyzw $vf2,$vf2,I");
    __asm__ volatile("vmuli.xyzw $vf3,$vf3,I");
    __asm__ volatile("vmuli.xyzw $vf4,$vf4,I");
}

static inline void box_end_second(void) {
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(0.5f));
    __asm__ volatile("vadd.xyzw $vf1,$vf16,$vf15");
    __asm__ volatile("vsub.xyzw $vf2,$vf16,$vf15");
    __asm__ volatile("vadd.xyzw $vf3,$vf20,$vf19");
    __asm__ volatile("vsub.xyzw $vf4,$vf20,$vf19");
    __asm__ volatile("vmuli.xyzw $vf1,$vf1,I");
    __asm__ volatile("vmuli.xyzw $vf2,$vf2,I");
    __asm__ volatile("vmuli.xyzw $vf3,$vf3,I");
    __asm__ volatile("vmuli.xyzw $vf4,$vf4,I");
}

static inline void box_store(Node *node) {
    __asm__ volatile("sqc2 $vf1,%0" : "=m"(node->unk0));
    __asm__ volatile("sqc2 $vf2,%0" : "=m"(node->unk10));
}

static inline void node_set_list(Node *node, Node *list) {
    s128 r;

    __asm__ volatile("ppacw %0,%1,$0" : "=r"(r) : "r"(list));
    __asm__ volatile("ppacw %0,%1,$0" : "=r"(r) : "r"(r));
    __asm__ volatile("sq %1,%0" : "=m"(*(s128 *)&node->unk20) : "r"(r));
}

static inline void box_read(s128 *middle, s128 *size) {
    __asm__ volatile("qmfc2 %0,$vf3" : "=r"(*middle));
    __asm__ volatile("qmfc2 %0,$vf4" : "=r"(*size));
}

static inline s32 longest_axis(s128 middle, s128 size, f32 *at) {
    if (low_float(size) > low_float(prot3w(size))) {
        if (low_float(size) > low_float(pcpyud_a0(size))) {
            *at = low_float(middle);
            return 0;
        }
    } else if (low_float(prot3w(size)) > low_float(pcpyud_a0(size))) {
        *at = low_float(prot3w(middle));
        return 1;
    }
    *at = low_float(pcpyud_a0(middle));
    return 2;
}

static inline s32 box_split(f32 *at) {
    s128 middle, size;

    box_read(&middle, &size);
    return longest_axis(middle, size, at);
}

static inline f32 vec_component(s128 v, s32 i) {
    __asm__ volatile("mtsab %0,0" : : "r"(i * 4));
    __asm__ volatile("qfsrv %0,$0,%1" : "=r"(v) : "r"(v));
    return low_float(v);
}

/* Splits a list by the side of at that the middle of a box lies on. */
static inline void list_split(Node *root, s32 axis, f32 at, Node **first, Node **second) {
    Node *node, *a, *b, *next;

    box_begin_two(10000000000.0f);
    b = 0;
    a = 0;
    for (node = root->next; node != 0; node = next) {
        next = node->next;
        box_load(node);
        if (vec_component(node->unk0, axis) < at) {
            box_add_first();
            node->next = a;
            a = node;
        } else {
            box_add_second();
            node->next = b;
            b = node;
        }
    }
    *first = a;
    *second = b;
}

/* Splits a list in turns; used when all boxes lie on one side. */
static inline void list_deal(Tree *tree, Node *root, Node **first, Node **second) {
    Node *a, *b, *next;
    Node *node;
    s32 turn;

    box_begin_two(10000000000.0f);
    b = 0;
    a = 0;
    turn = 0;
    for (node = root->next; node != 0; node = next) {
        next = node->next;
        box_load(node);
        if (turn) {
            box_add_first();
            node->next = a;
            a = node;
        } else {
            box_add_second();
            node->next = b;
            b = node;
        }
        turn ^= 1;
    }
    tree->unk600C++;
    *first = a;
    *second = b;
}

static inline void node_set_list_of(Node *node, Node **list) {
    node_set_list(node, *list);
}

void func_001CDFA8(Tree *tree, Node *root, s32 depth, s32 axis, f32 at) {
    Node *node;
    Node *first, *second;
    f32 first_at, second_at;
    s32 first_axis = -1, second_axis = -1;
    Node *list = root->next;

    if (list->next->next == 0) {
        root->unk24 = list;
        root->unk28 = list->next;
        list->next = 0;
        root->next = 0;
        return;
    }
    list_split(root, axis, at, &first, &second);
    if (first == 0 || second == 0) {
        root->next = first != 0 ? first : second;
        list_deal(tree, root, &first, &second);
    }
    if (first == 0) {
        root->unk24 = 0;
    } else if (first->next == 0) {
        root->unk24 = first;
    } else {
        s128 middle, size;

        node = &tree->nodes[tree->count++];
        root->unk24 = node;
        box_end_first();
        box_store(node);
        box_read(&middle, &size);
        node_set_list_of(node, &first);
        first_axis = longest_axis(middle, size, &first_at);
    }
    if (second == 0) {
        root->unk28 = 0;
    } else if (second->next == 0) {
        root->unk28 = second;
    } else {
        s128 middle, size;

        node = &tree->nodes[tree->count++];
        root->unk28 = node;
        box_end_second();
        box_store(node);
        box_read(&middle, &size);
        node_set_list_of(node, &second);
        second_axis = longest_axis(middle, size, &second_at);
    }
    if (depth < 16) {
        if (first_axis >= 0) {
            func_001CDFA8(tree, root->unk24, depth + 1, first_axis, first_at);
        }
        if (second_axis >= 0) {
            func_001CDFA8(tree, root->unk28, depth + 1, second_axis, second_at);
        }
    }
}

static inline void vu0_save_4(void) {
    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf2,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf3,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf4,(--$vi14)");
}

static inline void vu0_restore_4(void) {
    __asm__ volatile("vlqi.xyzw $vf4,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf3,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf2,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf1,($vi14++)");
}

static inline s32 tree_begin(Tree *tree, f32 *at) {
    Node *root, *node;
    s32 i;

    root = tree->root = &tree->nodes[tree->count++];
    node_set_list(root, tree->nodes);
    box_begin(10000000000.0f);
    node = tree->nodes;
    for (i = 0;; i++) {
        box_load(node);
        box_add();
        if (i == tree->count - 2) {
            break;
        }
        node->next = node + 1;
        node++;
    }
    node->next = 0;
    box_end();
    box_store(root);
    return box_split(at);
}

void func_001CE448(Tree *tree) {
    tree->unk600C = 0;
    if (tree->count == 0) {
        tree->root = 0;
    } else if (tree->count == 1) {
        tree->root = tree->nodes;
    } else {
        f32 at;
        s32 axis;

        vu0_save_4();
        axis = tree_begin(tree, &at);
        func_001CDFA8(tree, tree->root, 0, axis, at);
        vu0_restore_4();
    }
    tree->unk6008 = 1;
}
