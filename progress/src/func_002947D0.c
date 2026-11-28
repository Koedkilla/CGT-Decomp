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

M2C_UNK func_004D7F20(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_004DC3F0();                                /* extern */
M2C_UNK func_004DC440();                            /* extern */
extern s32 D_00557DA4;
extern s32 D_00557DC8;
extern M2C_UNK func_00294778;

s32 func_002947D0(void) {
    s32 temp_16;

    D_00557DA4 = 1;
    temp_16 = func_004DC3F0();
    func_004D7F20(0x80000012, &func_00294778, 0);
    if (temp_16 != 0) {
        func_004DC440();
    }
    D_00557DA4 = 0;
    D_00557DC8 = 1;
    return 1;
}
