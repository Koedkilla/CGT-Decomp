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

s32 func_002A0AE0(void *, M2C_UNK);                 /* extern */

s32 func_002A3980(void *arg0) {
    s32 var_2;

    if (M2C_FIELD(arg0, u16 *, 0x30) & 1) {
loop_2:
        M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) | 2);
        var_2 = func_002A0AE0(arg0 + 0x30, 0);
        if (var_2 == 0) {
            if (!(M2C_FIELD(arg0, u16 *, 0x30) & 1)) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        var_2 = 0;
        M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) | 1);
    }
    return var_2;
}
