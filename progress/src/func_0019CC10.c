typedef struct {
    s32 unk0;
    s32 unk4;
} Item_0030FE50;

extern u8 D_0063CC58[52];

Item_0030FE50 *func_0030FE50(void *, s32);

void func_0019CC10(s32 arg0, s32 arg1) {
    func_0030FE50(D_0063CC58, arg0)->unk4 = arg1;
}
