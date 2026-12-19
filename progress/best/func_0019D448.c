
extern void *D_0055F930;
extern s32 *D_0055FA04;
extern s32 D_0055F9B8[2];
void func_00324EE0(s32, s32, f32, f32, f32);
void func_00330E80(s32, s32);
s32 func_003192A0(s32, s32);
void func_001D1208(s32);
void func_001D1250(s32);
void func_001D0E18(s32, s32, s32);
void func_001D0F28(s32, s32, s32);
void func_0019D448(f32 a, f32 b, f32 c) {
    u32 i = 0, count = *(u32 *)((u8 *)D_0055F930 + 0x34);
    if (count != 0) do {
        func_00324EE0((s32)D_0055FA04, D_0055FA04[i + 4], a, b, c);
        ++i;
    } while (i < count);
}
void func_0019D658(void) {
    s32 i = 1;
    s32 *p = D_0055F9B8;
    do { func_00330E80(*p++, 0); } while (--i >= 0);
}
void func_0019D7A8(s32 id, s32 mode) {
    s32 obj = func_003192A0(D_0055F9C0, id);
    if (obj != 0) {
        if (mode == 1) { func_001D1208(obj); return; }
        func_001D1250(obj);
    }
}
void func_0019D808(s32 id1, s32 mode, s32 id2) {
    s32 obj1 = func_003192A0(D_0055F9C0, id1);
    s32 obj2 = func_003192A0(D_0055F9C0, id2);
    if (obj1 != 0) {
        if (mode == 1) { func_001D0E18(obj1, obj2, 0); return; }
        func_001D0F28(obj1, obj2, 0);
    }
}
