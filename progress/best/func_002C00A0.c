/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern s32 D_0055D37C;
extern M2C_UNK D_0055D498;
extern s64 D_0055E220;
extern M2C_UNK D_0055E230;

void func_002C00A0(void) {
    M2C_UNK *var_2;
    s32 var_4;
    s32 var_4_2;

    var_4 = 0;
    D_0055E220 = 0;
    if (D_0055D37C > 0) {
        do {
            *((var_4 * 8) + &D_0055D498) = 0;
            var_4 += 1;
        } while (var_4 < D_0055D37C);
    }
    var_4_2 = 0xC;
    var_2 = &D_0055E230;
    do {
        M2C_FIELD(var_2, s32 *, 0) = 0;
        M2C_FIELD(var_2, M2C_UNK **, 4) = var_2;
        var_2 += 8;
        var_4_2 -= 1;
    } while (var_4_2 >= 0);
}
