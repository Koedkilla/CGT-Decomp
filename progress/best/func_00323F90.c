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

M2C_UNK func_00324398(void *, s32);                 /* extern */
M2C_UNK func_00325138(void *, s32, M2C_UNK);        /* extern */
s32 func_004C60F8(s32, s32);                        /* extern */

s32 func_00323F90(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_16_2;
    s32 temp_7;
    s32 var_17;
    void *temp_16;

    var_17 = 0;
    temp_7 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_7 > 0) {
loop_2:
        temp_16 = (var_17 * 0x210) + M2C_FIELD(arg0, s32 *, 8);
        if (M2C_FIELD(temp_16, s32 *, 4) != 0) {
            var_17 += 1;
            if (var_17 >= temp_7) {
                goto block_11;
            }
            goto loop_2;
        }
        if (arg1 == 0) {
            M2C_FIELD(temp_16, s32 *, 0) = arg2;
        } else {
            M2C_FIELD(temp_16, s32 *, 0) = func_004C60F8(arg1, temp_7);
        }
        temp_16_2 = var_17 * 0x210;
        M2C_FIELD((temp_16_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) = 0x01008081;
        func_00324398(arg0, var_17);
        func_00325138(arg0, var_17, 0x42820000);
        M2C_FIELD((temp_16_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x1E0) = 0;
        M2C_FIELD((temp_16_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x1B8) = 0;
        M2C_FIELD((temp_16_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x1BC) = 0;
        M2C_FIELD((temp_16_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0xC4) = 0;
        return var_17;
    }
block_11:
    return -1;
}
