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

s32 func_00181698(s32);                             /* extern */
s32 func_001818B0(D_00628730_rec *);                /* extern */
M2C_UNK func_00184180(D_00628730_rec *, s8);        /* extern */

void func_001AB340(s8 arg0) {
    s32 temp_2;

    temp_2 = func_00181698(arg0 << 0x18);
    if (temp_2 == 1) {
        if (func_001818B0(&D_00628730) != temp_2) {
            goto block_3;
        }
    } else {
block_3:
        func_00184180(&D_00628730, arg0);
    }
}
