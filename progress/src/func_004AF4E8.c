typedef struct Elem {
    char pad0[0x30];
    s32 unk30;
    char pad34[0x5C];
} Elem; /* 0x90 */

typedef struct Outer {
    char pad0[0x10];
    Elem elems[4];
    u32 count;
} Outer;

void func_004AF3F0(Elem *, s32);

s32 func_004AF4E8(Outer *self) {
    u32 i;
    for (i = 0; i < 4; i++) {
        func_004AF3F0(&self->elems[i], 0);
    }
    return 1;
}

s32 func_004AF760(Outer *self, u32 *idx) {
    u32 i = *idx;
    if (i < self->count) {
        return self->elems[i].unk30;
    }
    return 0;
}

void func_004AFA10(Outer *self, u32 *idx, s32 arg2) {
    u32 i = *idx;
    if (i < self->count) {
        func_004AF3F0(&self->elems[i], arg2);
    }
}

typedef struct S4AFA50 {
    s32 unk0;
    s32 unk4;
    void *vtbl;
} S4AFA50;

extern char D_005E1358[];

S4AFA50 *func_004AFA50(S4AFA50 *self) {
    self->vtbl = D_005E1358;
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}
