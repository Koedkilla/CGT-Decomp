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

s32 func_00473B10(s32, s32);                        /* extern */
s32 func_00479FC0(s32);                             /* extern */
M2C_UNK func_00481BF0(void *, s32, f32);            /* extern */
extern s32 D_0056CB90;

void func_00481AA0(void *arg0, s32 arg1, f32 fparg0) {
    s32 temp_5;

    temp_5 = M2C_FIELD((D_0056CB90 + (arg1 * 4)), s32 *, 0x81C);
    if ((temp_5 != 0) && (func_00473B10(M2C_FIELD(arg0, s32 *, 0x344), temp_5) != 0) && (func_00479FC0(arg1) == 1)) {
        func_00481BF0(arg0, arg1, fparg0);
    }
}
