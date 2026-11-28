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

void func_00508608(void *arg0, u8 *arg1) {
    u32 temp_8;
    u32 var_4;
    u8 *var_5;
    u8 *var_7;
    u8 temp_3;
    u8 temp_4;

    var_5 = arg1;
    var_7 = var_5;
    if (M2C_FIELD(arg0, u8 *, 9) == 0x10) {
        temp_8 = M2C_FIELD(arg0, s32 *, 0) * M2C_FIELD(arg0, u8 *, 0xA);
        var_4 = 0;
        if (temp_8 != 0) {
            do {
                temp_3 = *var_7;
                var_4 += 1;
                var_7 += 2;
                *var_5 = temp_3;
                var_5 += 1;
            } while (var_4 < temp_8);
        }
        temp_4 = M2C_FIELD(arg0, u8 *, 0xA);
        M2C_FIELD(arg0, u8 *, 9) = 8U;
        M2C_FIELD(arg0, s8 *, 0xB) = (s8) (temp_4 * 8);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0) * temp_4);
    }
}
