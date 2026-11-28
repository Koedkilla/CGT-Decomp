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

s32 func_002998E0(M2C_UNK, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_004F8120(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_0057E120;
extern M2C_UNK D_0061C988;
extern M2C_UNK D_0080AFC0;

s32 func_004F8258(void) {
    s32 temp_2;
    s32 var_16;

    var_16 = 0;
    temp_2 = func_002998E0(1, 1, &D_0061C988);
    D_0057E120 = temp_2;
    if (temp_2 < 0) {
        var_16 = -2;
    } else {
        func_004F8120(&D_0080AFC0, 0x80000F80, 0);
    }
    return var_16;
}
