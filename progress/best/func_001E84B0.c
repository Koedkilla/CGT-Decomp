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

s32 func_001FC9D8(void *);                          /* extern */
s32 func_002D25F0(s32, s32);                        /* extern */
s32 func_002D2818(s32, s32);                        /* extern */

s32 func_001E84B0(void *arg0, void *arg1) {
    s32 temp_17;
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_5;
    void *temp_2_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg1, void **, 0x20);
    temp_17 = M2C_FIELD(arg0, s32 *, 0x2C);
    if ((M2C_FIELD(temp_5, s32 *, 0) == 5) && (M2C_FIELD(temp_5, s32 *, 0x560) == 4)) {
        temp_2 = func_001FC9D8(arg1);
        if (temp_2 >= 0) {
            temp_2_2 = M2C_FIELD(arg1, void **, 0x20);
            if (temp_2 == 0) {
                var_5 = M2C_FIELD(temp_2_2, s32 *, 0xC0);
                goto block_7;
            }
            var_2_2 = func_002D2818(temp_17, M2C_FIELD(temp_2_2, s32 *, 0xC4));
            goto block_8;
        }
        goto block_10;
    }
    var_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0xC0);
    if (var_5 != 0) {
block_7:
        var_2_2 = func_002D2818(temp_17, var_5);
block_8:
        if ((var_2_2 < 0) || (var_2 = 1, (func_002D25F0(temp_17, var_2_2) != M2C_FIELD(M2C_FIELD(arg1, void **, 0x2C), s32 *, 0xB4)))) {
            goto block_10;
        }
    } else {
block_10:
        var_2 = 0;
    }
    return var_2;
}
