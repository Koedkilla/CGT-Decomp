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

s32 func_003198E0(s32, s32);                        /* extern */
s32 func_004C60F8(s32);                             /* extern */
s32 func_004CC268(s32, M2C_UNK *);                  /* extern */
extern M2C_UNK D_00561928;
extern M2C_UNK D_00561B28;
extern M2C_UNK D_00561D28;
extern M2C_UNK D_00561F28;

s32 hlo_0035f1a0(s32 arg1, s32 *arg2) {
    if (func_004CC268(arg1, &D_00561928) == 0) {
        *arg2 = 0;
        return 1;
    }
    if (func_004CC268(arg1, &D_00561B28) == 0) {
        *arg2 = 0;
        return 2;
    }
    if (func_004CC268(arg1, &D_00561D28) == 0) {
        *arg2 = 0;
        return 4;
    }
    if (func_004CC268(arg1, &D_00561F28) == 0) {
        *arg2 = 0;
        return 8;
    }
    *arg2 = func_003198E0(D_0055F9C0, func_004C60F8(arg1));
    return 0;
}
