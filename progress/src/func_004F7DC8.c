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

s32 func_002998E0(M2C_UNK, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_004D7F20(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_004DC3F0();                                /* extern */
M2C_UNK func_004DC440();                            /* extern */
extern s32 D_0057E11C;
extern M2C_UNK D_0061C968;
extern s32 D_0080AFB4;
extern M2C_UNK func_004F7D28;

s32 func_004F7DC8(void) {
    s32 temp_16;
    s32 temp_2;

    D_0080AFB4 = 0;
    temp_2 = func_002998E0(1, 1, &D_0061C968);
    D_0057E11C = temp_2;
    if (temp_2 < 0) {
        return -2;
    }
    temp_16 = func_004DC3F0();
    func_004D7F20(0x80000014, &func_004F7D28, 0);
    if (temp_16 != 0) {
        func_004DC440();
    }
    return 0;
}
