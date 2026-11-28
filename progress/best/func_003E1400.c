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

M2C_UNK func_003E14D8(void *, s32, s32, s32, s32);  /* extern */

s32 func_003E1400(void *arg0) {
    s32 temp_20;
    s32 temp_21;
    s32 temp_6;
    s32 temp_8;
    s32 var_16;
    s32 var_17;
    s32 var_18;
    s32 var_8;
    void *temp_2;

    var_18 = 0;
    temp_2 = M2C_FIELD(arg0, void **, 0xC);
    temp_21 = M2C_FIELD(temp_2, s32 *, 8);
    temp_20 = M2C_FIELD(temp_2, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_21;
    M2C_FIELD(arg0, s32 *, 0x20) = temp_20;
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    if (temp_21 > 0) {
        var_17 = temp_21 - 0;
        do {
            var_16 = 0;
            if (temp_20 > 0) {
                var_8 = temp_20 - 0;
                do {
                    temp_6 = var_16;
                    temp_8 = (var_16 + ((var_8 >= 0x101) ? 0x100 : var_8)) - 1;
                    var_16 += 0x100;
                    func_003E14D8(arg0, var_18, temp_6, (var_18 + ((var_17 >= 0x101) ? 0x100 : var_17)) - 1, temp_8);
                    var_8 = temp_20 - var_16;
                } while (var_16 < temp_20);
            }
            var_18 += 0x100;
            var_17 = temp_21 - var_18;
        } while (var_18 < temp_21);
    }
    return 1;
}
