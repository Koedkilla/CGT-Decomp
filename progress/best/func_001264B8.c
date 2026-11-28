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

s32 func_001567A8(s32, s32);                        /* extern */
s32 func_001591E8(M2C_UNK *);                       /* extern */
extern s32 D_00552050;
extern M2C_UNK D_00627950;

s32 func_001264B8(void *arg0, s32 arg1) {
    s32 var_2;

    var_2 = 1;
    if ((func_001591E8(&D_00627950) == 1) && ((arg1 < M2C_FIELD(arg0, s32 *, 0xB0)) || (var_2 = 0, (func_001567A8(D_00552050, arg1) != 0)))) {
        var_2 = 1;
    }
    return var_2;
}
