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

M2C_UNK func_003427C8();                            /* extern */
s32 func_003441D8(s32, s32, s32);                   /* extern */

s32 func_00344590(void *arg0, s32 arg1, u32 arg2) {
    s32 temp_16;
    s32 var_20;
    s32 var_2;
    u32 temp_18;
    u32 temp_3;
    u32 var_19;

    var_20 = arg1;
    var_19 = 0;
    func_003427C8();
    temp_3 = M2C_FIELD(arg0, u32 *, 8);
    temp_18 = (temp_3 < arg2) ? temp_3 : arg2;
    var_2 = var_20;
    if (temp_18 != 0) {
        do {
            temp_16 = var_19 * 0xE0;
            var_20 = func_003441D8(M2C_FIELD(arg0, s32 *, 0) + temp_16, var_20, M2C_FIELD(arg0, s32 *, 0x24));
            var_19 += 1;
            if (M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0)), s32 *, 0xCC) != 0x64) {
                M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
            }
        } while (var_19 < temp_18);
        var_2 = var_20;
    }
    return var_2;
}
