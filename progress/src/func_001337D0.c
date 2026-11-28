/* identical to func_00130D78 (matched), with its names changed by decompdecomp */
typedef unsigned int u128 __attribute__((mode(TI)));

typedef struct { u8 pad0[0x26]; u16 unk26; } Sub130_78;
typedef struct { s32 unk0; u8 pad4[0x78 - 4]; Sub130_78 *unk78; } Thing130_20;

typedef struct { u8 pad0[0xC]; s32 unkC; } Mode130;
typedef struct {
    u8 pad0[0xB4];
    Mode130 *unkB4;
    u8 padB8[0x234 - 0xB8];
    void *unk234;
} Thing130_2C;

typedef struct {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0x20 - 0xC];
    Thing130_20 *unk20;
    u8 pad24[0x2C - 0x24];
    Thing130_2C *unk2C;
    u8 pad30[0x50 - 0x30];
    f32 unk50;
} Obj130;

typedef struct {
    s32 flags;
    u8 pad4[0xC];
    u128 unk10;
    u8 pad20[0xA0 - 0x20];
} Msg130;

extern s32 D_00552068[];
void func_00101010(s32, Obj130 *);
void func_00318450(Obj130 *, s32, s32);
void func_001302D0(Obj130 *self, s32 b, s32 c, f32 x);
void func_002D4CA8(Thing130_2C *);
void *func_004C7374(void *, s32, s32);
void func_002D6DC8(void *, s32, s32);
void func_002D6CF8(void *, s32, Msg130 *);

static inline s32 IsMode2(Thing130_2C *t) {
    s32 ret = 0;
    if (t->unkB4 != NULL) {
        ret = t->unkB4->unkC == 2;
    }
    return ret;
}

void func_00130C10(Obj130 *self, u128 *pos, s32 arg2) {
    Thing130_2C *t = self->unk2C;
    void *sub;
    Msg130 msg;

    if (IsMode2(t) && t != NULL) {
        func_002D4CA8(t);
        sub = t->unk234;
        if (sub != NULL) {
            func_004C7374(&msg, 0, 0xA0);
            msg.unk10 = *pos;
            msg.flags |= 1;
            func_002D6DC8(sub, 0, arg2);
            func_002D6CF8(sub, 0, &msg);
        }
    }
}

void func_00130CF8(Obj130 *self, s32 b, f32 x) {
    Thing130_20 *p;

    if (self->unk50 != 0.0f) {
        p = self->unk20;
        if (p != NULL && p->unk0 == 3) {
            x -= (f32)p->unk78->unk26;
        }
        if (x < 0.0f) {
            x = 0.0f;
        }
        func_001302D0(self, b, 0, x);
    }
}

void func_001337D0(Obj130 *self, s32 on) {
    if ((self->unk8 & 1) != on) {
        func_00101010(D_00552068[0], self);
        func_00318450(self, on, 0);
    }
}

void func_00130DD0(Obj130 *self, s32 unused, s32 b, f32 x) {
    Thing130_20 *p;

    if (self->unk50 != 0.0f) {
        p = self->unk20;
        if (p != NULL && p->unk0 == 3) {
            x -= (f32)p->unk78->unk26;
        }
        if (x < 0.0f) {
            x = 0.0f;
        }
        func_001302D0(self, b, 0, x);
    }
}
