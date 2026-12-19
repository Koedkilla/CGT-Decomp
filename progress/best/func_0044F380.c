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

M2C_UNK func_004C9058(M2C_UNK *, M2C_UNK *, s32);   /* extern */
extern s32 D_005697A0;
extern M2C_UNK D_00612CE8;
extern M2C_UNK D_007A7900;

M2C_UNK *func_0044F380(void) {
    s32 temp_6;

    temp_6 = D_005697A0;
    D_005697A0 += 1;
    func_004C9058(&D_007A7900, &D_00612CE8, temp_6);
    D_005697A0 = (s32) D_005697A0 % 1000;
    return &D_007A7900;
}
