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

void *func_0015DA80(D_00628730_rec *, s32);         /* extern */
s32 func_00181698();                                /* extern */
s32 func_001818B0(D_00628730_rec *);                /* extern */

void func_001ABEF8(s32 arg0) {
    void *temp_2;

    if (func_00181698() != 0) {
        if (func_001818B0(&D_00628730) != 0) {
            return;
        }
        goto block_5;
    }
block_5:
    temp_2 = func_0015DA80(&D_00628730, arg0);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, s32 *, 0x18) = 0xFFFFFFFF;
    }
}
