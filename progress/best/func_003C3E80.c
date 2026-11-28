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

M2C_UNK func_003BF520();                            /* extern */
M2C_UNK func_003C19C8(s32, s32);                    /* extern */
M2C_UNK func_003C1A08(s32);                         /* extern */
s32 func_003C4F98(s32);                             /* extern */

void func_003C3E80(s32 arg0, void *arg1) {
    s32 var_4;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_3;
    void *temp_16;

    temp_16 = arg1 + 0x40;
    func_003BF520();
    func_003C1A08(arg0 + 0x40);
    if (M2C_FIELD(temp_16, u8 *, 4) != 0) {
        M2C_FIELD(temp_16, u8 *, 5) = 0U;
        var_4 = *M2C_FIELD(arg1, s32 **, 0x40);
    } else {
        var_4 = 0;
    }
    if (var_4 != 0) {
        do {
            func_003C19C8(arg0 + 0x40, func_003C4F98(var_4));
            temp_2 = M2C_FIELD(temp_16, u8 *, 4);
            if ((temp_2 == 0) || (temp_3 = M2C_FIELD(temp_16, u8 *, 5), temp_2_2 = temp_3 + 1, (((s32) temp_3 < (temp_2 - 1)) == 0))) {
                var_4 = 0;
            } else {
                M2C_FIELD(temp_16, u8 *, 5) = temp_2_2;
                var_4 = *(((temp_2_2 & 0xFF) * 4) + M2C_FIELD(arg1, s32 **, 0x40));
            }
        } while (var_4 != 0);
    }
}
