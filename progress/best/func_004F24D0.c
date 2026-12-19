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

s32 func_004C76FC(void *, s32, s32);                /* extern */
extern M2C_UNK D_0057DA20;

s32 func_004F24D0(s32 arg0) {
    s32 temp_6;
    s32 var_16;
    s32 var_18;

    var_18 = 0;
    var_16 = 0;
loop_1:
    temp_6 = var_16 * 0x214;
    if (M2C_FIELD((temp_6 + &D_0057DA20), s8 *, 0x204) != 0) {
        var_16 += 1;
        if (func_004C76FC(temp_6 + (&D_0057DA20 + 0x204), arg0, temp_6) == 0) {
            var_18 = 1;
        } else {
            goto loop_1;
        }
    }
    return var_18;
}
