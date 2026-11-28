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

M2C_UNK func_00367DA8();                            /* extern */
s32 func_004F13C0(M2C_UNK, M2C_UNK);                /* extern */

s32 func_0036A478(void) {
loop_3:
    if (func_004F13C0(1, 0) != 0) {
        func_00367DA8();
        goto loop_3;
    }
    return 1;
}
