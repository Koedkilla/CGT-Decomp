
s32 func_003C5D70(s32, s32);
s32 func_00244560(s32);
s32 func_00289C78(s32);
s32 func_00272870(s32);
void *func_003CADF0(void *, s32);
extern u8 D_005DF7E8[];
extern u8 D_005DF800[];
void func_00543168(void) {
    func_00244560(func_003C5D70(0x88, 4));
}
s32 func_005432B0(void) {
    return func_00289C78(func_003C5D70(0x28C, 4));
}
typedef struct {
    u8 pad0[0x20];
    void *unk20;
    u8 pad24[0x10];
    void *unk34;
    u8 pad38[0x2C];
    s32 unk64;
    s32 unk68;
} S_func_00542E50;
void *func_00542E50(void) {
    S_func_00542E50 *p = func_003C5D70(0x74, 4);
    func_003CADF0(p, 0);
    p->unk34 = D_005DF7E8;
    p->unk20 = D_005DF800;
    p->unk64 = -1;
    p->unk68 = 0;
    return p;
}
void func_00543540(void) {
    func_00272870(func_003C5D70(0x80, 4));
}
