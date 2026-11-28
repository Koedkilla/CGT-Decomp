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

s32 func_0036F110(s32, void *);                     /* extern */
M2C_UNK func_004AB390(void *, s32);                 /* extern */

s32 func_004AA5A0(void *arg0, s32 arg1, u8 *arg2) {
    s32 temp_16;
    s32 temp_16_2;
    s32 var_18;
    s32 var_18_2;
    s32 var_2;
    s32 var_4;
    s32 var_5;
    void *temp_16_3;
    void *temp_2;

    if (!(M2C_FIELD(arg0, u8 *, 0x68) & 1) || (var_18 = 0, (((u32) M2C_FIELD(arg0, u32 *, 0x64) < 3U) == 0))) {
        return -1;
    }
loop_5:
    temp_16 = ((u32) M2C_FIELD(((var_18 * 0x14) + arg0), u32 *, 0x14) >> 8) & 1;
    if ((temp_16 != 1) || (var_2 = var_18, (func_0036F110(arg1, (var_18 * 0x14) + arg0 + 4) != temp_16))) {
        var_18 += 1;
        if (var_18 >= 3) {
            var_4 = -1;
            var_18_2 = 0;
            var_5 = 0 * 0x14;
loop_9:
            temp_16_2 = var_18_2 * 0x14;
            if (((u32) M2C_FIELD((var_5 + arg0), u32 *, 0x14) >> 8) & 1) {
                var_18_2 += 1;
                var_5 = var_18_2 * 0x14;
                if (var_18_2 < 3) {
                    goto loop_9;
                }
            } else {
                func_004AB390(arg0 + (temp_16_2 + 4), arg1);
                temp_2 = temp_16_2 + arg0;
                var_4 = var_18_2;
                M2C_FIELD(temp_2, u8 *, 0x14) = (u8) *arg2;
                temp_16_3 = temp_2 + 4;
                M2C_FIELD(temp_16_3, s32 *, 0x10) = (s32) (M2C_FIELD(temp_16_3, s32 *, 0x10) | 0x100);
                M2C_FIELD(arg0, u32 *, 0x64) = (u32) (M2C_FIELD(arg0, u32 *, 0x64) + 1);
            }
            var_2 = var_4;
        } else {
            goto loop_5;
        }
    }
    return var_2;
}
