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

s32 func_003DE958(s32);                             /* extern */
s32 func_004BDB00(M2C_UNK, void *, s32, s32);       /* extern */
extern void *D_0055F988;

s32 func_0040EAF8(void *arg0) {
    s32 temp_17;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_7;
    s32 var_16;
    s32 var_2;
    s32 var_3;
    s32 var_6;
    void *temp_2;
    void *temp_2_3;
    void *var_5;

    var_5 = NULL;
    if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x01000000) && (M2C_FIELD(arg0, s64 *, 0xE0) & 7)) {
        var_5 = M2C_FIELD(arg0, void **, 0xFC);
    }
    var_6 = 0;
    temp_7 = M2C_FIELD(D_0055F988, s32 *, 0x14) ^ 0xFEEDFACE;
    if (var_5 != NULL) {
loop_5:
        if (!(temp_7 & (1 << var_6))) {
            var_3 = 0;
            if (M2C_FIELD(var_5, void **, 0x18) == NULL) {
                var_3 = (M2C_FIELD(var_5, s32 *, 0x14) != 0) ? 0 : 1;
            }
        } else {
            var_3 = 1;
            if (M2C_FIELD(var_5, void **, 0x1C) == NULL) {
                var_3 = (M2C_FIELD(var_5, s32 *, 0x10) == 0) ? 0 : 1;
            }
        }
        if (var_3 == 0) {
            temp_2 = M2C_FIELD(var_5, void **, 0x18);
            if (temp_2 != NULL) {
                var_5 = temp_2;
                goto block_31;
            }
            temp_2_2 = M2C_FIELD(var_5, s32 *, 0x14);
            var_16 = temp_2_2;
            if (temp_2_2 != 0) {
                goto block_25;
            }
            goto block_32;
        }
        temp_2_3 = M2C_FIELD(var_5, void **, 0x1C);
        if (temp_2_3 == NULL) {
            temp_2_4 = M2C_FIELD(var_5, s32 *, 0x10);
            var_16 = temp_2_4;
            if (temp_2_4 == 0) {
                goto block_32;
            }
block_25:
            temp_17 = func_004BDB00(0x10, var_5, var_6, temp_7);
loop_28:
            var_2 = var_16;
            if (temp_17 > 0) {
                if (func_003DE958(var_16) == 0) {
                    return var_16;
                }
                var_16 = func_003DE958(var_16);
                goto loop_28;
            }
            /* Duplicate return node #33. Try simplifying control flow for better match */
            return var_2;
        }
        var_5 = temp_2_3;
block_31:
        var_6 += 1;
        if (var_6 >= 0x1F) {
            goto block_32;
        }
        goto loop_5;
    }
block_32:
    var_2 = 0;
    return var_2;
}
