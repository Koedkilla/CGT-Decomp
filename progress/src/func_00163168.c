/* identical to func_0013AE40 (matched), with its names changed by decomp.wtf */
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

s32 func_0013C2C0(s32);                             /* extern */
s32 func_0013C320(s32, s32);                        /* extern */

void func_00163168(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0);
    temp_3 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 4) = temp_3;
    if (temp_4 != 0) {
        var_2 = func_0013C320(temp_4, temp_3 * 4);
    } else {
        var_2 = func_0013C2C0(temp_3 * 4);
    }
    M2C_FIELD(arg0, s32 *, 0) = var_2;
}
