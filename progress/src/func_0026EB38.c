typedef struct {
    u8 pad0[0x403C];
    s32 unk403C;
} Obj552050;

extern u8 D_0065E980[];
extern Obj552050 *D_00552050[];
extern s32 D_00556430[];
extern s32 D_00556434[];
extern s32 D_00556438[];
extern s32 D_0055643C[];
extern void *D_006323A0[];
extern void *D_006323A4[];

void func_003BD210(void *);
void func_002691E0(void *);
void func_0026B250(void *);

void func_0026EAB0(void) {
    func_003BD210(D_0065E980);
    D_00556430[0] = 0;
    D_00556434[0] = 0;
    if (D_00552050[0]->unk403C == 0) {
        D_00556438[0] = 0;
        D_0055643C[0] = 0;
    }
    if (D_006323A0[0] != NULL) {
        func_002691E0(D_006323A0[0]);
    }
    if (D_006323A4[0] != NULL) {
        func_0026B250(D_006323A4[0]);
    }
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Entry556298;

extern Entry556298 D_00556298[25];
extern u32 D_00556428[];
extern s32 D_00563EB0[];
s32 func_003C8A60(s32, s32);

void func_0026DD18(void) {
    u32 i;

    for (i = 0; i < D_00556428[0]; i++) {
        if (D_00556298[i].unk4 == 0) {
            D_00556298[i].unk4 = func_003C8A60(D_00563EB0[0], D_00556298[i].unk0);
        }
    }
}

typedef struct {
    u8 pad0[0x20];
    void *vtbl;         /* 0x20 */
    u8 pad24[0xFC - 0x24];
    s32 unkFC;
    s32 unk100;
    s32 unk104;
    u8 pad108[0x150 - 0x108];
    void *unk150;
    void *unk154;
    void *unk158;
    void *unk15C;
    void *unk160;
    void *unk164;
} Obj26EB38;

extern u8 D_005D9F20[];
extern u8 D_007F3D38[];
void func_00542030(void *, void *, s32);
void func_00474460(void *);
void func_003BD448(void *, s32);

void func_0026EB38(Obj26EB38 *self, s32 arg1) {
    self->vtbl = D_005D9F20;
    func_00542030(D_007F3D38, &self->unkFC, 0x93);
    func_00474460(self->unk150);
    func_00474460(self->unk154);
    func_00474460(self->unk158);
    func_00474460(self->unk15C);
    func_00474460(self->unk160);
    func_00474460(self->unk164);
    self->unkFC = 0;
    self->unk100 = 0;
    self->unk104 = 0;
    self->unk150 = NULL;
    self->unk154 = NULL;
    self->unk158 = NULL;
    self->unk15C = NULL;
    self->unk160 = NULL;
    self->unk164 = NULL;
    func_003BD448(self, arg1);
}
