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
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D7F98(M2C_UNK);                     /* extern */
s32 func_004DC3F0();                                /* extern */
M2C_UNK func_004DC440();                            /* extern */
extern s32 D_00557D94;
extern s32 D_00557DA0;
extern s32 D_00557DA8;
extern s32 D_00557DAC;
extern s32 D_00557DB0;
extern s32 D_00557DE0;

void func_00294658(void) {
    s32 temp_16;

    if (D_00557D94 != 0) {
        D_00557DE0 = -1;
        func_004D5300(D_00557DA0);
    }
    func_004D52F0(D_00557DA8);
    func_004D52F0(D_00557DAC);
    func_004D52F0(D_00557DB0);
    func_004D52F0(D_00557DA0);
    temp_16 = func_004DC3F0();
    func_004D7F98(0x80000012);
    if (temp_16 != 0) {
        func_004DC440();
    }
}
