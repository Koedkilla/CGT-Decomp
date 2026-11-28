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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 gs_darray_0044b0d0(s32 *, s32);                 /* extern */
extern M2C_UNK D_00612200;
extern M2C_UNK D_006122A8;

void gs_darray_0044b548(s32 *arg0, M2C_UNK (*arg1)(s32, s32), s32 arg2) {
    s32 temp_2;
    s32 var_16;

    if (arg1 == NULL) {
        func_003543E8(&D_00612200, 0xF6, &D_006122A8);
    }
    var_16 = 0;
    if (*arg0 > 0) {
        do {
            temp_2 = gs_darray_0044b0d0(arg0, var_16);
            var_16 += 1;
            arg1(temp_2, arg2);
        } while (var_16 < *arg0);
    }
}
