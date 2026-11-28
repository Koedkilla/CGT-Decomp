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

M2C_UNK func_0012AE10(s32, s32);                    /* extern */
s32 func_00137200();                                /* extern */
M2C_UNK func_001372C0();                            /* extern */
M2C_UNK func_0016D0D8(s32, M2C_UNK);                /* extern */
s32 func_0019CEC8(s32);                             /* extern */
extern M2C_UNK func_00325060;

void func_0013CD68(s32 arg0, s32 arg1) {
    if (arg0 & 1) {
        if (func_00137200() != 2) {
            if ((func_0019CEC8(arg1) == 0) && (M2C_FIELD(&func_00325060, s32 *, 0x20) != 0)) {
                func_0016D0D8(M2C_FIELD(&func_00325060, s32 *, 0x20), 0);
                M2C_FIELD(&func_00325060, s32 *, 0x20) = 0;
            }
            func_001372C0();
        }
    }
    func_0012AE10(arg0, arg1);
}
