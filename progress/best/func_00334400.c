
extern void *D_00560DF0;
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
void func_00334400(void *arg0) {
    u8 index = *((u8 *)arg0 + 0xD8);
    s64 old = *(s64 *)((u8 *)arg0 + 0xC8);
    *(s64 *)((u8 *)arg0 + 0xC8) =
        ((old & 0x3FFFFFFFFFFFFFFFLL) | (1LL << 63));
    if (index != 0xFF) {
        void *global = *(void **)D_0055F930;
        void *manager = *(void **)((u8 *)global + 0x2C);
        u8 *entry = *(u8 **)((u8 *)manager + 8) + index * 0x150;
        *(u32 *)(entry + 4) &= 0xFF7FFFFF;
        *((u8 *)arg0 + 0xD8) = 0xFF;
    }
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
}
extern void *D_0055F998;
void func_00334470(void *arg0) {
    u8 index = *((u8 *)arg0 + 0xD8);
    s64 old = *(s64 *)((u8 *)arg0 + 0xC8);
    *(s64 *)((u8 *)arg0 + 0xC8) =
        ((old & 0x3FFFFFFFFFFFFFFFLL) | (1LL << 62)) & 0xF0000000FFFFFFFFLL;
    if (index != 0xFF) {
        void *global = *(void **)D_0055F930;
        void *manager = *(void **)((u8 *)global + 0x2C);
        u8 *entry = *(u8 **)((u8 *)manager + 8) + index * 0x150;
        *(u32 *)(entry + 4) &= 0xFF7FFFFF;
        *((u8 *)arg0 + 0xD8) = 0xFF;
    }
    *(s16 *)((u8 *)arg0 + 0xE0) = (s16)0xFFFF;
    s32 *count = (s32 *)((u8 *)(*(void **)D_0055F998) + 0x40);
    if (*count != 0) {
        *count -= 1;
    }
}
