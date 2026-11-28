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

extern s32 D_00562370;

void func_0036F2D8(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_5;
    s32 temp_5_2;
    u32 var_17;
    void *var_16;

    var_16 = arg0 + 8;
    var_17 = 0;
    temp_2 = D_00562370;
    temp_5 = M2C_FIELD(arg0, s32 *, 0x1A00);
    D_00562370 = temp_5;
    do {
        var_17 += 1;
        if (M2C_FIELD(var_16, s32 *, 8) == 1) {
            temp_5_2 = M2C_FIELD(var_16, s32 *, 0x10) - (temp_5 - temp_2);
            M2C_FIELD(var_16, s32 *, 0x10) = temp_5_2;
            if (temp_5_2 < 0) {
                M2C_FIELD(var_16, s32 *, 0x10) = (s32) (temp_5_2 + M2C_FIELD(var_16, s32 *, 0x14));
                if (M2C_FIELD(var_16, s32 (**)(void *, s32), 0xC)(var_16, temp_5_2) == 0) {
                    M2C_FIELD(var_16, s32 *, 8) = 0;
                }
                temp_2_2 = M2C_FIELD(var_16, s32 *, 0);
                if (temp_2_2 != -0x64) {
                    if (temp_2_2 > 0) {
                        M2C_FIELD(var_16, s32 *, 0) = (s32) (temp_2_2 - 1);
                    } else {
                        M2C_FIELD(var_16, s32 *, 8) = 0;
                    }
                }
            }
        }
        var_16 += 0x18;
    } while (var_17 < 5U);
}
