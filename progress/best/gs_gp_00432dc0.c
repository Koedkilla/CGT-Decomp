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
s32 func_00432B50(s32, void *);                     /* extern */
s32 gs_gp_00432510(s32, void *);                    /* extern */
s32 gs_gp_00432870(s32, void *);                    /* extern */
extern M2C_UNK D_0060F358;
extern M2C_UNK D_0060F3D8;

s32 gs_gp_00432dc0(s32 arg0, void *arg1) {
    s32 var_17;
    s32 var_2;
    s32 var_2_2;

    var_17 = 0;
    if (M2C_FIELD(arg1, s32 *, 0) == 0x64) {
        func_003543E8(&D_0060F358, 0x1D9, &D_0060F3D8);
    }
    if (M2C_FIELD(arg1, s32 *, 0) != 0x69) {
        if (M2C_FIELD(arg1, s32 *, 4) != 0) {
            var_2_2 = gs_gp_00432510(arg0, arg1);
        } else {
            var_2_2 = gs_gp_00432870(arg0, arg1);
        }
        var_17 = var_2_2;
    }
    var_2 = var_17;
    if (var_17 == 0) {
        var_2 = var_17;
        if (M2C_FIELD(arg1, s32 *, 0) == 0x69) {
            var_2 = func_00432B50(arg0, arg1);
        }
    }
    return var_2;
}
