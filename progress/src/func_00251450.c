typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
} Game5627C8;
extern Game5627C8 *D_005627C8;
extern u8 D_0055608C;
s32 func_00371540(s32, void *, s32);
void func_0024E638(void);

s32 func_0024ED80(void) {
    D_0055608C = func_00371540(D_005627C8->unkB8, func_0024E638, 0);
    if (D_0055608C != 0) {
        return 0;
    }
    return 0x80003000;
}

typedef struct {
    u8 pad0[8];
    u8 unk8;
} Item371E48;

typedef struct {
    u8 pad0[0x1C];
    u32 unk1C;
} Obj78;

typedef struct {
    u8 pad0[0x78];
    Obj78 *unk78;
} Mgr632834;

extern Mgr632834 *D_00632834[];

typedef struct {
    u8 pad0[0x64];
    void *unk64;
    u8 pad68[0x70 - 0x68];
    void *unk70;
    void *unk74;
    u8 pad78[4];
    void *unk7C;
    u8 pad80[0x90 - 0x80];
    void *unk90;
    u8 pad94[0x9C - 0x94];
    s32 unk9C;
} Obj24E2D8;

Item371E48 *func_00371E48(void *, s32 *);
void func_003C1250(void *, s32);
void func_003CA398(void *, s32);
void func_00275848(Mgr632834 *);
void func_003D7630(Obj78 *, u32);
void func_00371E70(void *, s32);

void func_0024E2D8(Obj24E2D8 *self) {
    s32 key = 0xC;
    Item371E48 *it = func_00371E48(self->unk64, &key);
    it->unk8 &= ~2;
    self->unk9C = 0;
    func_003C1250(self->unk74, 0);
    func_003C1250(self->unk70, 0);
    func_003C1250(self->unk7C, 0);
    func_003CA398(self->unk90, 0x56);
    func_00275848(D_00632834[0]);
    func_003D7630(D_00632834[0]->unk78, 0xA21953D7);
    D_00632834[0]->unk78->unk1C |= 0x8000;
    func_00371E70(self->unk64, 1);
}

typedef struct {
    u8 pad0[0x24];
    f32 unk24;
    u8 pad28[0x78 - 0x28];
    s32 unk78;
    s32 unk7C;
    u8 pad80[4];
    f32 unk84;
} Obj2512E8;

s32 func_002512E8(Obj2512E8 *self, s32 arg1) {
    if (self->unk84 == -9999.0f) {
        self->unk84 = self->unk24;
    }
    if (arg1 == 0) {
        self->unk7C = 0;
        self->unk78 = 0;
        return 1;
    }
    return 0;
}

typedef struct {
    u8 pad0[0x20];
    void *vptr20;
    u8 pad24[0x50 - 0x24];
    void *vptr50;
    u8 pad54[0x60 - 0x54];
    void *unk60;
    u8 pad64[4];
    void *unk68;
    void *unk6C;
} Obj251450;

extern u8 D_005D8CF8[];
extern u8 D_005D8D10[];
void func_004BD8B8(void *);
void func_003C3D80(void *, s32);

void func_00251450(Obj251450 *self, s32 arg1) {
    self->vptr50 = D_005D8CF8;
    self->vptr20 = D_005D8D10;
    if (self->unk68 != NULL) {
        func_004BD8B8(self->unk68);
        self->unk68 = NULL;
    }
    if (self->unk60 != NULL) {
        func_004BD8B8(self->unk60);
        self->unk60 = NULL;
    }
    if (self->unk6C != NULL) {
        func_004BD8B8(self->unk6C);
        self->unk6C = NULL;
    }
    func_003C3D80(self, arg1);
}
