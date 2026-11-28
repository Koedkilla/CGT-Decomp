typedef float sceVu0FVECTOR[4] __attribute__((aligned(16)));
typedef float sceVu0FMATRIX[4][4] __attribute__((aligned(16)));
typedef unsigned int u128 __attribute__((mode(TI)));

typedef struct {
    u8 pad0[4];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 pad44[0x10];
    f32 unk54;
    f32 unk58;
    u8 pad5C[0x74];
} NgTextStyle; /* 0xA0 bytes at state+0x30 */

typedef struct {
    u8 pad0[4];
    void *unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[4];
    s32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    u8 pad2C[4];
    NgTextStyle style;
    u8 padD0[0x40];
    sceVu0FMATRIX unk110;
} NgTextState;

typedef struct {
    NgTextState *ts;
} NgTextGlobal;

NgTextGlobal D_00623800;
#define TS (D_00623800.ts)

void func_00106E60(void *dst, void *src, s32 nqw);
void func_00107718(void);
void func_00123378(void *ctx, sceVu0FMATRIX m);
void func_00123390(void *ctx, sceVu0FVECTOR pos);
void func_001252D8(void *ctx, void *text, s32 a2, s32 a3);

void func_00106D58(void *text, s32 *w, s32 *h)
{
    u128 save[10];
    sceVu0FVECTOR pos = { 0.0f, 0.0f, 0.0f, 0.0f };

    func_00106E60(save, &TS->style, 10);
    func_00107718();
    TS->unk8 = 1;
    TS->unk1C = 0.0f;
    TS->unk20 = 0.0f;
    TS->unk24 = TS->unk1C;
    TS->unk28 = TS->unk20;
    func_00123378(TS->unk4, TS->unk110);
    func_00123390(TS->unk4, pos);
    func_001252D8(TS->unk4, text, 0, 0);
    if (w != NULL) {
        *w = TS->unk24;
    }
    if (h != NULL) {
        *h = TS->unk28;
    }
    func_00106E60(&TS->style, save, 10);
}
