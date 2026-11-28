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
M2C_UNK func_004363A0(s32, M2C_UNK *);              /* extern */
s32 func_004CB060(s32, s32);                        /* extern */
extern M2C_UNK D_0060E500;
extern M2C_UNK D_0060E538;
extern M2C_UNK D_0060E550;

s32 gs_gp_0042de78(s32 arg0, void *arg1, s8 arg2) {
    s32 temp_18;
    s32 var_17;
    s32 var_4;
    void *var_3;

    if (arg1 == NULL) {
        func_003543E8(&D_0060E500, 0x25, &D_0060E538);
    }
    temp_18 = M2C_FIELD(arg1, s32 *, 8);
    var_17 = M2C_FIELD(arg1, s32 *, 4);
    var_4 = M2C_FIELD(arg1, s32 *, 0);
    if (var_17 == temp_18) {
        var_17 += 0x4000;
        var_4 = func_004CB060(var_4, var_17 + 1);
        var_3 = var_4 + temp_18;
        if (var_4 == 0) {
            func_004363A0(arg0, &D_0060E550);
            return 1;
        }
        goto block_6;
    }
    var_3 = var_4 + temp_18;
block_6:
    M2C_FIELD(var_3, s8 *, 0) = arg2;
    M2C_FIELD(var_3, s8 *, 1) = 0;
    M2C_FIELD(arg1, s32 *, 0) = var_4;
    M2C_FIELD(arg1, s32 *, 4) = var_17;
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
    return 0;
}
