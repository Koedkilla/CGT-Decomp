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

s32 func_001FAE48(void *);                          /* extern */
s32 func_004813B0(s32, M2C_UNK);                    /* extern */

s32 func_001F87D0(void *arg0) {
    M2C_UNK temp_5;
    s32 temp_4;
    s32 var_2;

    if (M2C_FIELD(arg0, s32 *, 0x978) & 0x7FFFFFFD) {
        goto block_1;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x1060);
    temp_5 = (func_001FAE48(arg0) == 0) ? 0x7E : 0x28;
    if (temp_4 != 0) {
        var_2 = 0;
        if (func_004813B0(temp_4, temp_5) == 1) {
            M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x200);
            var_2 = 1;
        }
        return var_2;
    }
block_1:
    return 0;
}
