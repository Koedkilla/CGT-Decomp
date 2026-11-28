typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
} Game5627C8;
extern Game5627C8 *D_005627C8;
extern u8 D_0055608C;
u8 func_00371540(s32, void *, s32);
void func_0024E638(void);

s32 func_0024ED80(void) {
    D_0055608C = func_00371540(D_005627C8->unkB8, func_0024E638, 0);
    if (D_0055608C != 0) {
        return 0;
    }
    return 0x80003000;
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
        self->unk78 = 0;
        self->unk7C = 0;
        return 1;
    }
    return 0;
}
