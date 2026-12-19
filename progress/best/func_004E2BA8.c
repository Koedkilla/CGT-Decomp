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

s32 func_00294858(M2C_UNK);                         /* extern */
s32 func_002949B0();                                /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
s32 func_004D8BC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32 *); /* extern */
extern s32 D_00557DA8;
extern s32 D_00557DB4;
extern s32 D_00557DE0;
extern M2C_UNK D_00558F50;
extern M2C_UNK func_00294410;

s32 func_004E2BA8(void) {
    if (func_002949B0() != 6) {
        if (func_00294858(0xB) != 0) {
            D_00557DE0 = 6;
            D_00557DB4 = 1;
            if (func_004D8BC0(&D_00558F50, 7, 1, 0, 0, 0, 0, &func_00294410, &D_00557DE0) >= 0) {
                return 1;
            }
            D_00557DE0 = 0;
            D_00557DB4 = 0;
            func_004D5300(D_00557DA8);
            goto block_6;
        }
block_6:
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
