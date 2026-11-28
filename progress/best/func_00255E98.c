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

M2C_UNK func_002545C0(s32, s32, void *, M2C_UNK);   /* extern */
M2C_UNK func_00254D80(void *);                      /* extern */
M2C_UNK func_003D2CD8(void *, s8, M2C_UNK);         /* extern */

void func_00255E98(void *arg0, s32 arg1) {
    s8 var_17;
    u8 temp_3;
    void *temp_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_6_2;

    if (arg1 == 1) {
        temp_2 = M2C_FIELD(arg0, void **, 0x58);
        var_17 = M2C_FIELD(temp_2, s8 *, 0x7C);
        func_00254D80(temp_2);
        temp_4 = M2C_FIELD(arg0, void **, 0x58);
        temp_3 = M2C_FIELD(temp_4, u8 *, 0x7F);
        if (var_17 >= (s32) temp_3) {
            var_17 = temp_3 - 1;
        }
        func_003D2CD8(temp_4, var_17, 0);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x58);
        temp_6 = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(temp_6, s32 *, 0x58) = (s32) M2C_FIELD(temp_4_2, u8 *, 0x7F);
        M2C_FIELD(temp_6, s32 *, 0x5C) = (s32) M2C_FIELD(temp_4_2, s8 *, 0x7C);
        temp_5 = M2C_FIELD(arg0, void **, 0x58);
        func_002545C0(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(((M2C_FIELD(temp_5, s8 *, 0x7C) * 0xC) + temp_5), s32 *, 0xD8), temp_6, 0xC);
        return;
    }
    func_00254D80(M2C_FIELD(arg0, void **, 0x58));
    temp_4_3 = M2C_FIELD(arg0, void **, 0x58);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(temp_6_2, s32 *, 0x58) = (s32) M2C_FIELD(temp_4_3, u8 *, 0x7F);
    M2C_FIELD(temp_6_2, s32 *, 0x5C) = (s32) M2C_FIELD(temp_4_3, s8 *, 0x7C);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x58);
    func_002545C0(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(((M2C_FIELD(temp_5_2, s8 *, 0x7C) * 0xC) + temp_5_2), s32 *, 0xD8), temp_6_2, 0xC);
}
