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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s8 *func_00354738(s8 *, M2C_UNK *);                 /* extern */
s32 func_00451748(s8 *, s32);                       /* extern */
M2C_UNK func_004C7848(s8 *, s32);                   /* extern */
s32 func_004C7960(s32);                             /* extern */
s8 *func_004CA198(s32);                             /* extern */
M2C_UNK func_004CA1E8(s8 *);                        /* extern */
s8 *func_004CC480(s8 *, M2C_UNK *);                 /* extern */
extern M2C_UNK D_00612DF0;
extern M2C_UNK D_00613210;
extern M2C_UNK D_00613220;
extern M2C_UNK D_00613230;
extern M2C_UNK D_00613238;

s32 gs_chat_004517f0(s32 arg0, s32 arg1) {
    M2C_UNK *var_19;
    s8 *temp_2;
    s8 *temp_2_2;
    s8 *var_16;
    s8 *var_4;

    if (arg0 == 0) {
        func_003543E8(&D_00612DF0, 0x2AB, &D_00613210);
    }
    if (arg1 == 0) {
        func_003543E8(&D_00612DF0, 0x2AC, &D_00613220);
    }
    temp_2 = func_004CA198(func_004C7960(arg0) + 1);
    if (temp_2 == NULL) {
        return 0;
    }
    func_004C7848(temp_2, arg0);
    if (*temp_2 == 0x3A) {
        *temp_2 = 0;
        var_16 = temp_2 + 1;
        goto block_10;
    }
    var_16 = func_004CC480(temp_2, &D_00613230);
    var_19 = &D_00613238;
    if (var_16 != NULL) {
        *var_16 = 0;
        var_16 += 2;
block_10:
        var_19 = (M2C_UNK *)0x610000;
    }
    var_4 = temp_2;
loop_14:
    temp_2_2 = func_00354738(var_4, var_19);
    if (temp_2_2 == NULL) {
        if ((var_16 != NULL) && (func_00451748(var_16, arg1) == 0)) {
            goto block_17;
        }
        func_004CA1E8(temp_2);
        return 1;
    }
    var_4 = NULL;
    if (func_00451748(temp_2_2, arg1) != 0) {
        goto loop_14;
    }
block_17:
    func_004CA1E8(temp_2);
    return 0;
}
