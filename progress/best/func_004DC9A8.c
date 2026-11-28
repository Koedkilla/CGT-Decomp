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

M2C_UNK func_004D4F20(s32, s32, s32);               /* extern */
s32 func_004DC888();                                /* extern */
M2C_UNK func_004DC9A0();                            /* extern */
extern s32 D_0057D370;

void func_004DC9A8(s32 arg1) {
    s32 temp_16;

    temp_16 = func_004DC888();
    func_004DC9A0();
    func_004D4F20(temp_16, arg1, D_0057D370 + 4);
}
