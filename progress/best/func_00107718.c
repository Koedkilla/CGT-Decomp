typedef float sceVu0FMATRIX[4][4] __attribute__((aligned(16)));

typedef struct {
    u8 pad0[4];
    void *unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[4];
    s32 unk18;
    u8 pad1C[4];
    f32 unk20;
    f32 unk24;
    f32 unk28;
    u8 pad2C[8];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 pad44[0x10];
    f32 unk54;
    f32 unk58;
    u8 pad5C[0xB4];
    sceVu0FMATRIX unk110;
} NgTextState;

typedef struct {
    NgTextState *ts;
} NgTextGlobal;

NgTextGlobal D_00623800;
#define TS (D_00623800.ts)

void func_0011D540(sceVu0FMATRIX m);
void func_001251F8(void *ctx, f32 size);
void func_00123378(void *ctx, sceVu0FMATRIX m);

void func_00107718(void)
{
    f32 scale = TS->unk58;

    if (TS->unk38 != 0) {
        scale = scale * TS->unk38 / 100.0f;
    }
    if (TS->unk18 != 0) {
        TS->unk18 = 0;
        func_0011D540(TS->unk110);
        TS->unk110[0][0] = scale;
        TS->unk110[1][1] = scale * TS->unk54;
        TS->unk110[3][0] = TS->unk3C * TS->unk58;
        TS->unk110[3][1] = TS->unk10 * TS->unk58 * TS->unk54;
    }
    func_001251F8(TS->unk4, TS->unk3C * scale);
    func_00123378(TS->unk4, TS->unk110);
}
