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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0044AE78(s32 *, s32);                  /* extern */
M2C_UNK func_0044AF20(s32 *, s32, s32);             /* extern */
extern M2C_UNK D_00612200;
extern M2C_UNK D_00612258;

void gs_darray_0044b3a0(s32 *arg0, s32 arg1, s32 arg2) {
    if ((arg2 < 0) || (arg2 >= *arg0)) {
        func_003543E8(&D_00612200, 0xD0, &D_00612258);
    }
    func_0044AE78(arg0, arg2);
    func_0044AF20(arg0, arg1, arg2);
}
