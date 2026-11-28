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

M2C_UNK func_003C8368(void *);                      /* extern */
extern void *D_0055F98C;

s32 func_0028C798(void *arg0, s32 arg1) {
    f32 temp_f1;
    s32 var_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;

    if (arg1 == 0) {
        temp_16 = M2C_FIELD(arg0, void **, 0x64);
        M2C_FIELD(temp_16, f32 *, 0x28) = (f32) (M2C_FIELD(temp_16, f32 *, 0x28) - (M2C_FIELD(arg0, f32 *, 0x78) * M2C_FIELD(D_0055F98C, f32 *, 0xB0)));
        func_003C8368(temp_16);
        if (M2C_FIELD(temp_16, s32 *, 0x1C) & 0x02000000) {
            temp_2 = M2C_FIELD(temp_16, void **, 0x20);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x14)(temp_16 + M2C_FIELD(temp_2, s16 *, 0x10));
        }
        temp_16_2 = M2C_FIELD(arg0, void **, 0x64);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x74);
        var_2 = 1;
        if (M2C_FIELD(temp_16_2, f32 *, 0x28) <= temp_f1) {
            M2C_FIELD(temp_16_2, f32 *, 0x28) = temp_f1;
            func_003C8368(temp_16_2);
            var_2 = 0;
            if (M2C_FIELD(temp_16_2, s32 *, 0x1C) & 0x02000000) {
                temp_2_2 = M2C_FIELD(temp_16_2, void **, 0x20);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x14)(temp_16_2 + M2C_FIELD(temp_2_2, s16 *, 0x10));
                goto block_6;
            }
        }
    } else {
block_6:
        var_2 = 0;
    }
    return var_2;
}
