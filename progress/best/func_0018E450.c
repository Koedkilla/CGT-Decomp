typedef struct NgBar NgBar;

typedef struct {
    s32 type;               /* 0x0 */
    s32 unk4;
    long val;               /* 0x8: stored with sd */
    u8 pad10[0x3F0];
} NgMsg400;                 /* 0x400 bytes */

typedef struct {
    s32 unk0;
} NgSub98C;

/* scroll-bar / list widget of the net GUI overlay */
struct NgBar {
    u8 pad0[0x5AC];
    s32 f5AC;               /* 0x5AC */
    s32 f5B0;               /* 0x5B0 */
    u8 pad5B4[0x910 - 0x5B4];
    s32 f910;               /* 0x910 */
    s32 f914;               /* 0x914 */
    u8 pad918[0x978 - 0x918];
    s32 f978;               /* 0x978 */
    s32 f97C;               /* 0x97C */
    s32 *items;             /* 0x980 */
    u8 pad984[0x98C - 0x984];
    NgSub98C f98C;          /* 0x98C */
    u8 pad990[0x9C4 - 0x990];
    s32 count;              /* 0x9C4 */
};

typedef s32 (*NgBarFn3)(NgBar *, NgBar *, NgBar *);

/* parent class's vtable slot in the overlay (no symbol of its own) */
extern u8 func_00332C90[];

#define PARENT_FN(sym, off, type) (*(type *)((u8 *)(sym) + (off)))

void func_0016C7F8(s32, NgMsg400 *, s32);
void func_0016CB10(s32, s32, s32);
void func_001714F0(NgSub98C *, s32);
void func_001714C0(NgSub98C *, s32);
void func_0016B380(s32, s32);
void func_0018E450(NgBar *o);

void func_0018E708(NgBar *o, s32 arg1) {
    s32 i;

    func_001714F0(&o->f98C, 1);
    for (i = 0; i < o->count; i++) {
        func_0016B380(o->items[i], arg1);
    }
}

void func_0018E5C8(NgBar *o) {
    func_001714C0(&o->f98C, 1);
}

void func_0018E450(NgBar *o) {
    f32 total, vis, len;

    func_0016CB10(o->f914, o->f5AC, o->f5B0);
    total = o->f97C;
    vis = o->f978;
    len = o->f5AC;
    if (total < vis) {
        vis = total;
    }
    func_0016CB10(o->f910, (s32)(len * (vis / total)), o->f5B0);
}

s32 func_0018E358(NgBar *o, NgBar *a, NgBar *b) {
    NgMsg400 msg;
    s32 changed = 0;
    s32 send = 0;
    s32 r;

    r = PARENT_FN(func_00332C90, 0x150, NgBarFn3)(o, a, b);
    if (a->f978 != b->f978) {
        o->f978 = a->f978;
        msg.type = 0xE;
        msg.val = a->f978;
        changed = 1;
        send = 1;
        r = 1;
    }
    if (send) {
        func_0016C7F8(o->f910, &msg, send);
    }
    if (changed) {
        func_0018E450(o);
    }
    return r;
}
