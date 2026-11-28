/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

extern u16 D_007A7788;

u16 func_00444378(void) {
    u16 temp_3;
    u16 var_2;

    temp_3 = D_007A7788;
    if (temp_3 != 0xFFFF) {
        var_2 = temp_3 + 1;
    } else {
        var_2 = 1;
    }
    D_007A7788 = var_2;
    return temp_3;
}
