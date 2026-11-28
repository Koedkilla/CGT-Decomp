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

M2C_UNK func_004D52F0(s32);                         /* extern */
M2C_UNK func_004D7F98(M2C_UNK);                     /* extern */
s32 func_004DC3F0();                                /* extern */
M2C_UNK func_004DC440();                            /* extern */
extern s32 D_0057E11C;
extern s32 D_0080AFB4;

s32 func_004F7E50(void) {
    s32 temp_16;

    if (D_0080AFB4 != 0) {
        return -0x17;
    }
    if (D_0057E11C >= 0) {
        func_004D52F0(D_0057E11C);
    }
    D_0057E11C = -1;
    temp_16 = func_004DC3F0();
    func_004D7F98(0x80000014);
    if (temp_16 != 0) {
        func_004DC440();
    }
    return 0;
}
