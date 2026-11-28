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

s32 func_003E7328();                                /* extern */
extern void *D_0055F930;
extern M2C_UNK D_00662610;
extern M2C_UNK D_00662780;

void func_003F3090(M2C_UNK **arg1, void **arg2) {
    s32 temp_16;
    void *var_2;

    temp_16 = M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x14), s32 *, 0x28) == 1;
    if ((func_003E7328() & 1) != temp_16) {
        *arg1 = &D_00662780;
        var_2 = &D_00662780 - 0x170;
    } else {
        *arg1 = &D_00662610;
        var_2 = &D_00662610 + 0x170;
    }
    *arg2 = var_2;
}
