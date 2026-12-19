
extern void *D_00560DF0;
void func_003330D8(void *arg0, s32 arg1) {
    s64 old = *(s64 *)((u8 *)arg0 + 0xC8);
    *(s32 *)((u8 *)arg0 + 0x40) = arg1;
    *(s64 *)((u8 *)arg0 + 0xC8) =
        (old & 0xF0000000FFFFFFFFLL) |
        ((s64)(((old >> 32) & 0x0FFFFFFF) | 4) << 32);
    *(s32 *)((u8 *)arg0 + 0xC0) = *(s32 *)((u8 *)(*(void **)D_00560DF0) + 0x14);
}
void func_00333130(void *arg0, s32 arg1) {
    s64 old;
    *(s32 *)((u8 *)arg0 + 0x40) = arg1;
    if (arg1 != 0) {
        old = *(s64 *)((u8 *)arg0 + 0xC8);
        *(s64 *)((u8 *)arg0 + 0xC8) =
            (old & 0xF0000000FFFFFFFFLL) |
            ((s64)(((old >> 32) & 0x0FFFFFFF) | 4) << 32);
    }
    *(s32 *)((u8 *)arg0 + 0xC0) = *(s32 *)((u8 *)(*(void **)D_00560DF0) + 0x14);
}
void func_00333190(void *arg0) {
    s64 old = *(s64 *)((u8 *)arg0 + 0xC8);
    *(s64 *)((u8 *)arg0 + 0xC8) =
        ((old & 0x3FFFFFFFFFFFFFFFLL) | (1LL << 62)) & 0xF0000000FFFFFFFFLL;
    *(s16 *)((u8 *)arg0 + 0xE0) = (s16)0xFFFF;
    *(s8 *)((u8 *)arg0 + 0xD8) = (s8)0xFF;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
}
extern void *D_0055F930;
void func_004122C0(s32, u8, void *);
void func_0053E410(f32 *, s32);
void func_00412580(s32, u8, f32 *, s32, f32);
void func_00334360(void *arg0) {
    f32 tmp[4];
    void *global = *(void **)D_0055F930;
    func_004122C0(*(s32 *)((u8 *)global + 0x2C), *((u8 *)arg0 + 0xD8), (u8 *)arg0 + 0x50);
    func_0053E410(tmp, *(s32 *)((u8 *)arg0 + 0xC4));
    tmp[0] *= tmp[3];
    tmp[1] *= tmp[3];
    tmp[2] *= tmp[3];
    tmp[3] = 1.0f;
    func_00412580(*(s32 *)((u8 *)global + 0x2C), *((u8 *)arg0 + 0xD8), tmp, 1, 0.0f);
}
