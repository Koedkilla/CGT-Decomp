/* identical to func_001B05A0 (matched), with its names changed by decomp.wtf */
/* machine draft (m2c), tried by autopilot */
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

s32 func_004DC3F0();                                /* extern */
M2C_UNK func_004DC440();                            /* extern */
s32 func_004DD6A0(s32, s32, s32, s32);              /* extern */

s32 func_004DD798(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_16;
    s32 temp_20;

    temp_20 = func_004DC3F0();
    temp_16 = func_004DD6A0(arg0, arg1, arg2, arg3);
    if (temp_20 != 0) {
        func_004DC440();
    }
    return temp_16;
}
