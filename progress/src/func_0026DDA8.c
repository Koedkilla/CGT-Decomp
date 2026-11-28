typedef struct { s16 delta; s16 index; void *pfn; } VtblEntry;

typedef struct {
    s32 unk0;
    u8 pad4[0xEC - 4];
    u32 unkEC;
} Inner8F0;

typedef struct {
    u8 pad0[0x20];
    Inner8F0 *unk20;
} Ret8F0;

typedef struct {
    u8 pad0[0x4C];
    VtblEntry *vtbl;    /* 0x4C */
    u8 pad50[0x970 - 0x50];
    s32 unk970;
    u8 pad974[0xD4C - 0x974];
    s32 unkD4C;
} Arg1_8F0;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
} Arg0_8F0;

static inline s32 Classify8F0(Ret8F0 *r) {
    if ((r->unk20->unk0 ^ 5) == 0) {
        switch (r->unk20->unkEC) {
        case 10:
            return 1;
        case 0:
        case 1:
        case 2:
        case 4:
        case 11:
        case 12:
        case 14:
        case 23:
            return 3;
        case 5:
        case 6:
        case 9:
            return 5;
        case 27:
            return 4;
        }
    }
    return 2;
}

void func_0026E8F0(Arg0_8F0 *arg0, Arg1_8F0 *arg1) {
    Ret8F0 *r;

    arg0->unk10 = 0;
    arg0->unk14 = arg1->unkD4C;
    if (arg1->unk970 == 0) {
        r = ((Ret8F0 *(*)(void *))arg1->vtbl[30].pfn)((u8 *)arg1 + arg1->vtbl[30].delta);
        if (r != NULL) {
            arg0->unk10 = Classify8F0(r);
        }
    }
}

typedef struct {
    u8 pad0[0x34];
    s32 unk34;
} Ret9A8;

typedef struct {
    u8 pad0[0x4C];
    VtblEntry *vtbl;
} Obj9A8;

typedef struct {
    u8 pad0[0x4978];
    VtblEntry *vtbl;
} Global9A8;

extern Global9A8 *D_0055F9CC[];

void func_0026E9A8(Obj9A8 **arg0, s32 arg1) {
    Obj9A8 *o = *arg0;
    Ret9A8 *r = ((Ret9A8 *(*)(void *))o->vtbl[30].pfn)((u8 *)o + o->vtbl[30].delta);
    if (arg1 == 0x13 && r != NULL) {
        Global9A8 *g = D_0055F9CC[0];
        ((void (*)(void *, s32, s32, s32))g->vtbl[30].pfn)((u8 *)g + g->vtbl[30].delta, r->unk34, 0xE2E, 0);
    }
}

extern u32 D_0055620C[];
extern s32 D_0055642C[];
extern s32 D_006323A8[8];
s32 func_0025D888(s32);

void func_0026DDA8(void) {
    u32 i;

    D_0055642C[0] = 0;
    for (i = 0; i < D_0055620C[0]; i++) {
        if (func_0025D888(D_006323A8[i]) == 1) {
            D_0055642C[0] = 1;
        }
    }
}
