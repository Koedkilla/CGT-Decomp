typedef struct NgObj {
    u8 pad0[0x9A8];
    s32 unk9A8;
    u8 pad9AC[0x9D0 - 0x9AC];
    u8 unk9D0[4];
} NgObj;

extern s32 D_003315E8;
NgObj *func_0016CE98(s32 id);
s32 func_0016AFC8(NgObj *obj, s32 arg);
void func_001716D8(void *p);
void func_0016B4D0(s32 h);

s32 func_001721A8(s32 h) {
    NgObj *obj = func_0016CE98(h);
    s32 *p;

    if (obj == NULL || func_0016AFC8(obj, D_003315E8) == 0) {
        return 0;
    }
    p = &obj->unk9A8;
    if (p == NULL) {
        return 0;
    }
    if (*p != 0) {
        return 0;
    }
    *p = h;
    func_0016B4D0(h);
    func_001716D8(obj->unk9D0);
    return 1;
}

typedef struct NgEvent {
    u16 type;
    u8 pad2[6];
    long unk8;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} NgEvent;

void func_00171E08(void *self, NgEvent *e, long a, s32 b, s32 c) {
    e->type = 5;
    e->unk20 = 1;
    e->unk8 = a;
    e->unk14 = b;
    e->unk18 = c;
    e->unk1C = 0;
}

static inline s32 NgInRange(s32 x, s32 lo, s32 hi) {
    return x < hi && x >= lo;
}

s32 func_00171DC0(NgEvent *e) {
    if (e->type != 0x11) {
        return 0;
    }
    return NgInRange(e->unk14, 4, 6);
}

s32 ovl_netgui_a_func_00171D88(NgEvent *e) {
    if (e->type != 0x11) {
        return 0;
    }
    return NgInRange(e->unk14, 0, 4);
}
