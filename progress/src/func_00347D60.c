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

M2C_UNK func_00347C90(s32);                         /* extern */
M2C_UNK func_00347E30(s32, s32);                    /* extern */
M2C_UNK func_00376AA8(s32);                         /* extern */
M2C_UNK func_00376F30(s32, M2C_UNK *, s32);         /* extern */
s32 func_003796D8(s32, M2C_UNK);                    /* extern */
s32 func_00379BE0(s32);                             /* extern */
M2C_UNK func_00379FB8(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK D_006044E0;
extern M2C_UNK D_006044F0;
extern M2C_UNK D_00604500;

s32 func_00347D60(s32 arg0) {
    s32 var_16;

    var_16 = func_003796D8(arg0 + 0x20, 2);
    if (var_16 != 0) {
        if (func_00379BE0(var_16) == 0) {
            func_00376AA8(var_16);
            var_16 = 0;
        }
        if (var_16 != 0) {
            func_00379FB8(var_16, &D_006044F0, 0);
            func_00376F30(var_16, &D_006044E0, arg0);
            func_00347E30(arg0, var_16);
            func_00379FB8(var_16, &D_00604500, 0);
            func_00376AA8(var_16);
        } else {
            goto block_5;
        }
    } else {
block_5:
        func_00347C90(arg0);
    }
    return 1;
}
