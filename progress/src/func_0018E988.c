/* identical to func_0018E910 (matched), with its names changed by decompdecomp */
typedef struct NgList NgList;

typedef struct {
    s32 type;               /* 0x0 */
    s32 unk4;
    long val;               /* 0x8: stored with sd */
    u8 pad10[0xF0];
} NgMsg;                    /* 0x100 bytes */

struct NgList {
    u8 pad0[0x980];
    s32 *items;             /* 0x980 */
    u8 pad984[0x9C0 - 0x984];
    s32 f9C0;               /* 0x9C0 */
    s32 count;              /* 0x9C4 */
};

typedef s32 (*NgFn3)(NgList *, NgList *, NgList *);
typedef void (*NgFn1)(NgList *);
typedef void (*NgFn2)(NgList *, s32);

/* the parent class's vtable slots in the overlay (no symbols of their own) */
extern u8 func_00332F78[];
extern u8 func_00333080[];
extern u8 D_003330C0[];

#define PARENT_FN(sym, off, type) (*(type *)((u8 *)(sym) + (off)))

void func_0016C638(s32);
void func_0016C7F8(s32, NgMsg *, s32);
void func_0016CF88(s32, s32);
void func_0018EDA8(NgList *);
void func_18EC38(NgList *);
void func_0018ED18(NgList *);

s32 func_0018E860(NgList *o, NgList *a, NgList *b) {
    NgMsg msg;
    s32 i;
    s32 r;

    r = PARENT_FN(func_00333080, 0, NgFn3)(o, a, b);
    if (a->f9C0 != b->f9C0) {
        o->f9C0 = a->f9C0;
        msg.type = 0x48;
        msg.val = o->f9C0;
        for (i = 0; i < o->count; i++) {
            func_0016C7F8(o->items[i], &msg, 1);
        }
        r = 1;
    }
    return r;
}

void func_0018E820(NgList *o) {
    PARENT_FN(func_00332F78, 0xC0, NgFn1)(o);
    func_0018EDA8(o);
    func_18EC38(o);
    func_0018ED18(o);
}

void func_0018E988(NgList *o, s32 arg1) {
    s32 i;

    PARENT_FN(D_003330C0, 0, NgFn2)(o, arg1);
    for (i = 0; i < o->count; i++) {
        func_0016CF88(o->items[i], arg1);
    }
}

void func_0018E788(NgList *o) {
    s32 i;

    PARENT_FN(func_00332F78, 0xB8, NgFn1)(o);
    for (i = 0; i < o->count; i++) {
        func_0016C638(o->items[i]);
    }
}
