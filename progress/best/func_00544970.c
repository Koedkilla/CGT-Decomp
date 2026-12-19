
extern s32 D_00567B90;
extern s32 D_00567B94;
extern u8 D_005E0050[];
void func_004BD8B8(s32);
s32 func_004BD898(void *);
void func_004174E0(void *, s32);
s32 func_00544970(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    temp_4 = *(s32 *)((u8 *)arg0 + 0x250);
    if (temp_4 != 0) func_004BD8B8(temp_4);
    temp_4_2 = *(s32 *)((u8 *)arg0 + 0x24C);
    if (temp_4_2 != 0) func_004BD8B8(temp_4_2);
    *(void **)((u8 *)arg0 + 0x1C4) = D_005E0050;
    D_00567B90 -= 1;
    D_00567B94 -= 0x20;
    func_004174E0((u8 *)arg0 + 0x148, 2);
    if ((arg1 & 1) == 0) return 0;
    return func_004BD898(arg0);
}
