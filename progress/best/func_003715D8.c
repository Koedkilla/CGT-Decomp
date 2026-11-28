/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

void func_003715D8(s32 arg0) {
    s32 var_2;
    u32 var_5;
    void *temp_3;

    var_5 = 0;
    var_2 = 0 * 8;
    do {
        temp_3 = arg0 + var_2;
        var_5 += 1;
        M2C_FIELD(temp_3, s32 *, 0x42C8) = 0;
        M2C_FIELD(temp_3, s32 *, 0x42CC) = 0;
        var_2 = var_5 * 8;
    } while (var_5 < 5U);
}
