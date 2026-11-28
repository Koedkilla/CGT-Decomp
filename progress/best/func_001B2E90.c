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

void func_001B2E90(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_2)(s32);
    s32 var_17;
    s32 var_18;
    void *var_16;

    var_17 = arg0;
    var_16 = var_17 + 0x28;
    var_18 = 3;
    do {
        if ((M2C_FIELD(var_16, s32 *, 0) != 6) && (arg1 == M2C_FIELD(var_16, s32 *, -0x1C))) {
            if (M2C_FIELD(var_16, s32 *, 0xC) == 1) {
                temp_2 = M2C_FIELD(var_16, M2C_UNK (**)(s32), 8);
                if (temp_2 != NULL) {
                    M2C_FIELD(var_16, s32 *, 0) = 5;
                    temp_2(var_17);
                }
            }
            M2C_FIELD(var_16, s32 *, 0) = 6;
        }
        var_17 += 0x40;
        var_18 -= 1;
        var_16 += 0x40;
    } while (var_18 >= 0);
}
