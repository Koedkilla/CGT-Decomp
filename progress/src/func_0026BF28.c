typedef struct {
    u8 pad0[0x78];
    s32 unk78;                          /* 0x78 */
} Obj_0026BF28;

typedef struct {
    u8 pad0[0x380];
    u8 unk380[4];                       /* 0x380: an object of its own */
} Sub_006335A0;

typedef struct {
    u8 pad0[0x28];
    Sub_006335A0 *unk28;                /* 0x28 */
} Obj_006335A0;

typedef struct {
    u8 pad0[0x428];
    s32 unk428;                         /* 0x428 */
} Sub_0026BF98;

typedef struct {
    u8 pad0[0x480];
    Sub_0026BF98 *unk480;               /* 0x480 */
} Obj_0026BF98;

typedef struct {
    s32 unk0;
    s32 unk4;                           /* 0x4 */
} Obj_00629160;

extern u32 D_0055620C;                  /* number of entries in D_006323A8 */
extern Obj_0026BF28 *D_006323A8[8];
extern Obj_006335A0 *D_006335A0;
extern Obj_00629160 *D_00629160[2];

s32 func_0026E0D0(Obj_0026BF28 *, u8);
void func_003CEDB8(void *, s32, void *);
void func_003D0008(void *, s32);
void func_003CFFC8(void *, u32, void *);

/* finds the entry whose unk78 is arg0 and hands it on */
s32 func_0026BF28(s32 arg0, u8 arg1) {
    u32 i;

    for (i = 0; i < D_0055620C; i++) {
        if (D_006323A8[i]->unk78 == arg0) {
            return func_0026E0D0(D_006323A8[i], arg1);
        }
    }
    return 0;
}

void func_0026BF98(Obj_0026BF98 *arg0, void *arg1) {
    func_003CEDB8(D_006335A0->unk28->unk380, arg0->unk480->unk428, arg1);
}

void func_0026BFD0(s32 arg0) {
    func_003D0008(D_006335A0->unk28->unk380, arg0);
}

/* finds which of the two slots holds arg0 and passes the slot number on */
void func_0026C000(s32 arg0, void *arg1) {
    u32 i;

    for (i = 0; i < 2; i++) {
        if (D_00629160[i] != NULL && D_00629160[i]->unk4 == arg0) {
            func_003CFFC8(D_006335A0->unk28->unk380, i, arg1);
            return;
        }
    }
}
