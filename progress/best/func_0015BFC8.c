typedef struct NgChildVt {
    u8 pad0[0x9C];
    void (*getOrigin)(void *, s32 *, s32 *);
} NgChildVt;

typedef struct NgChild {
    u8 pad0[0x4C];
    NgChildVt *vt;
} NgChild;

typedef struct NgWidget {
    u8 pad0[0x50];
    NgChild *child;
    u8 pad54[0x5A0 - 0x54];
    s32 unk5A0;
    s32 unk5A4;
    u8 pad5A8[0x5D4 - 0x5A8];
    s32 unk5D4;
    u8 pad5D8[0x878 - 0x5D8];
    s32 unk878;
    s32 unk87C;
    s32 unk880;
    s32 unk884;
    s32 unk888;
} NgWidget;

void func_00174F10(NgWidget *self, s32 *x, s32 *y) {
    NgChild *c = self->child;
    if (c != NULL && c->vt->getOrigin != NULL) {
        c->vt->getOrigin(c, x, y);
    } else {
        *x = *y = 0;
    }
    *x += self->unk5A0 + self->unk5D4 + self->unk880 + self->unk878;
    *y += self->unk5A4 + self->unk5D4 + self->unk888 + self->unk87C;
}

extern s32 D_00F62640;
s32 func_0015FF00(void);
s32 func_0015FF20(void);

s32 func_0015E130(void) {
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_00F62640 = func_0015FF20();
    return 1;
}

typedef struct S_5BFC8_Record {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} S_5BFC8_Record;

void func_0015B9E8(s32 *, s32, s32);
void func_0015BB08(s32 *, void *);

void *func_0015BFC8(void *dst, S_5BFC8_Record *src, s32 first, s32 last) {
    s32 tmp[5];
    s32 i;
    func_0015B9E8(tmp, last - first + 1, src->unk10);
    for (i = first; i <= last; i++) {
        func_0015BB08(tmp, (void *)((u8 *)src->unk0 + i * 0x258));
    }
    __builtin_memcpy(dst, tmp, 0x14);
    return dst;
}

typedef struct S_5BA90 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} S_5BA90;

s32 func_0013C320(void *, s32, s32);

void func_0015BA90(S_5BA90 *p) {
    s32 n = p->unk10;
    s32 size = p->unk4;
    s32 start = size - n * 2;
    if (size - n * 3 >= p->unkC && start >= p->unk8) {
        p->unk4 = start;
        p->unk0 = (void *)func_0013C320(p->unk0, start * 0x258, start);
    }
}
