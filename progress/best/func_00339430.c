/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_003355C8();                            /* extern */
s32 func_00339008(s32, s32);                        /* extern */

s32 func_00339430(void *arg0, s32 arg1, u32 arg2) {
    s32 temp_16;
    s32 var_20;
    s32 var_21;
    s32 var_23;
    s32 var_2;
    u32 temp_18;
    u32 temp_3;
    u32 var_17;
    u32 var_22;
    u64 temp_3_2;

    var_21 = arg1;
    var_20 = 0;
    var_22 = 0;
    var_23 = 0;
    func_003355C8();
    temp_3 = M2C_FIELD(arg0, u32 *, 0xC);
    temp_18 = (temp_3 < arg2) ? temp_3 : arg2;
    var_17 = temp_18;
    var_2 = 0;
    if (var_17 != 0) {
        do {
            temp_16 = var_22 * 0xF0;
            var_21 = func_00339008(M2C_FIELD(arg0, s32 *, 4) + temp_16, var_21);
            temp_3_2 = (u64) M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 4)), u64 *, 0xC8) >> 0x3E;
            switch (temp_3_2) {                     /* irregular */
            case 2:
                var_23 += 1;
                break;
            case 0:
                var_20 += 1;
                break;
            case 1:
                var_17 = ((var_17 ^ temp_18) == 0) ? var_22 : var_17;
                break;
            }
            var_22 += 1;
        } while (var_22 < temp_18);
        var_2 = var_20 + var_23;
    }
    M2C_FIELD(arg0, u32 *, 0x10) = var_17;
    M2C_FIELD(arg0, s32 *, 0x40) = var_2;
    return var_21;
}
