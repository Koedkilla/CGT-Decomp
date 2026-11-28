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

s32 func_004BD430(s32, s32, M2C_UNK);               /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, s32);           /* extern */
extern s32 D_0057A6E4;

s32 func_00417DA0(void *arg0, s32 arg1) {
    s32 temp_2;

    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) D_0057A6E4;
    } else {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
    }
    temp_2 = func_004BD430(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC) * 4, 4);
    M2C_FIELD(arg0, s32 *, 0x34) = temp_2;
    func_004C7374(temp_2, 0, M2C_FIELD(arg0, s32 *, 0xC) * 4);
    return 1;
}
