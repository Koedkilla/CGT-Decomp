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
s32 func_0042FB18(void *);                          /* extern */
s32 func_00433910(void *);                          /* extern */
s32 func_00435CD8(void *);                          /* extern */
M2C_UNK func_00435E80(M2C_UNK *, s32);              /* extern */
s32 gs_gp_004307f8(void *);                         /* extern */
extern M2C_UNK D_0060F190;
extern M2C_UNK D_0060F228;
extern M2C_UNK D_0060F268;

s32 gs_gp_00432430(void *arg1) {
    s32 temp_3;
    s32 var_17;

    temp_3 = M2C_FIELD(arg1, s32 *, 0);
    var_17 = 0;
    switch (temp_3) {                               /* irregular */
    case 0:
        var_17 = func_0042FB18(arg1);
        break;
    case 1:
        var_17 = func_00433910(arg1);
        break;
    case 2:
        var_17 = gs_gp_004307f8(arg1);
        break;
    case 4:
        var_17 = func_00435CD8(arg1);
        break;
    default:
        func_00435E80(&D_0060F268, M2C_FIELD(arg1, s32 *, 0));
        func_003543E8(&D_0060F190, 0x146, &D_0060F228);
        break;
    }
    if (var_17 != 0) {
        M2C_FIELD(arg1, s32 *, 0x1C) = var_17;
    }
    return var_17;
}
