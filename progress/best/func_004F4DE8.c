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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_004F7B20(M2C_UNK *);                       /* extern */
s32 func_004F8378(M2C_UNK);                         /* extern */
extern M2C_UNK D_0061C338;
extern M2C_UNK D_0061C370;
extern M2C_UNK D_00809EC0;

s32 func_004F4DE8(void) {
    M2C_UNK *var_5;
    s32 var_16;
    s32 var_2;

    var_16 = func_004F8378(1);
    if (var_16 < 0) {
        var_5 = &D_0061C338;
        goto block_4;
    }
    var_16 = func_004F7B20(&D_00809EC0);
    var_2 = 0;
    if (var_16 < 0) {
        var_5 = &D_0061C370;
block_4:
        func_002A0890(7, var_5);
        var_2 = var_16;
    }
    return var_2;
}
