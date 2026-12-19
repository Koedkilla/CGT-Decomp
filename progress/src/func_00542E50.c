
typedef struct {
    u8 pad0[0x20]; s32 *unk20; u8 pad24[0x10]; s32 *unk34;
    u8 pad38[0x2C]; u32 unk64; u32 unk68;
} S_func_00542E50;
void *func_003C5D70(s32, s32);
void *func_003CADF0(void *, s32);
extern s32 D_005DF7E8;
extern s32 D_005DF800;
void *func_00542E50(void) {
    S_func_00542E50 *p = func_003C5D70(0x74, 4);
    func_003CADF0(p, 0);
    p->unk34 = &D_005DF7E8;
    p->unk20 = &D_005DF800;
    p->unk64 = 0xFFFFFFFFU;
    p->unk68 = 0;
    return p;
}
