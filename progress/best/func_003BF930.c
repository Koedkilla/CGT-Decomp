/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_003BFB08();                            /* extern */
M2C_UNK func_003C13E0(void *, u32, u32, f32);       /* extern */
M2C_UNK func_003C1410(void *, f32);                 /* extern */
M2C_UNK func_003C1448(void *, f32);                 /* extern */
M2C_UNK func_003C1478(void *, f32);                 /* extern */
M2C_UNK func_003C6F28(void *, void **, u16);        /* extern */
void *func_003CA888(s32, s32, void *);              /* extern */
extern s32 D_00563EB8;

void func_003BF930(void *arg0, void **arg1, u16 *arg2) {
    s32 sp0;
    s32 sp4;
    u32 sp8;
    u32 var_5;
    u32 var_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;

    if ((u16) *arg2 < 0x39U) {
        func_003BFB08();
        return;
    }
    func_003C6F28(arg0, arg1, *arg2);
    M2C_FIELD(arg0, f32 *, 0x24) = M2C_UNALIGNED32(M2C_FIELD(*arg1, u8 *, 0));
    temp_3 = *arg1;
    *arg1 = temp_3 + 4;
    M2C_FIELD(arg0, f32 *, 0x28) = M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 4));
    temp_4 = *arg1;
    *arg1 = temp_4 + 4;
    M2C_FIELD(arg0, f32 *, 0x2C) = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 4));
    temp_3_2 = *arg1;
    *arg1 = temp_3_2 + 4;
    M2C_FIELD(arg0, f32 *, 0x30) = M2C_UNALIGNED32(M2C_FIELD(temp_3_2, M2C_UNK *, 4));
    sp0 = 0;
    temp_4_2 = *arg1;
    temp_6 = temp_4_2 + 4;
    *arg1 = temp_6;
    sp0 = M2C_UNALIGNED32(M2C_FIELD(temp_4_2, M2C_UNK *, 4));
    *arg1 = temp_4_2 + 8;
    if (sp0 == 1) {
        sp4 = M2C_UNALIGNED32(M2C_FIELD(temp_6, M2C_UNK *, 4));
        *arg1 = temp_4_2 + 0xC;
        temp_2 = func_003CA888(D_00563EB8, sp4, temp_6);
        M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(temp_2, f32 *, 0x10);
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(temp_2, f32 *, 0x14);
    }
    temp_2_2 = *arg1;
    var_6 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, u8 *, 0));
    sp8 = var_6;
    *arg1 = temp_2_2 + 4;
    var_5 = 0;
    if (sp8 != 0) {
        var_6 = sp8;
        do {
            var_5 += 1;
            M2C_FIELD(arg0, u8 *, 0x3D) = (u8) M2C_FIELD(*arg1, u8 *, 0);
            *arg1 += 1;
        } while (var_5 < var_6);
    }
    M2C_FIELD(arg0, u8 *, 0x3E) = (u8) M2C_FIELD(*arg1, u8 *, 0);
    *arg1 += 1;
    func_003C13E0(arg0, var_5, var_6, M2C_FIELD(arg0, f32 *, 0x24));
    func_003C1410(arg0, M2C_FIELD(arg0, f32 *, 0x28));
    func_003C1448(arg0, M2C_FIELD(arg0, f32 *, 0x2C));
    func_003C1478(arg0, M2C_FIELD(arg0, f32 *, 0x30));
}
