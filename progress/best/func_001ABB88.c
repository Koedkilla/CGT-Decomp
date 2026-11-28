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

s32 func_00181698();                                /* extern */
s32 func_001818B0(M2C_UNK *);                       /* extern */
M2C_UNK func_001B0808(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_00628730;

void func_001ABB88(s32 arg0) {
    if (func_00181698() != 0) {
        if (func_001818B0(&D_00628730) == 0) {
            goto block_3;
        }
    } else {
block_3:
        func_001B0808(&D_00628730, arg0);
    }
}
