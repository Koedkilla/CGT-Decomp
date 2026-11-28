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

s32 func_00295360(s32, s32, s32);                   /* extern */
s32 func_002953E8(void *);                          /* extern */
s32 func_004C76FC(s32, s32);                        /* extern */
extern void *D_0055C934;

s32 func_00295680(s32 arg0, s32 arg1) {
    s32 temp_23;
    s32 var_18;
    s32 var_18_2;
    u8 temp_2;
    u8 temp_3;
    void *var_16;
    void *var_16_2;
    void *var_17;
    void *var_17_2;
    void *var_19;

    var_19 = NULL;
    temp_23 = arg1 & 0xFFFF;
    var_17 = D_0055C934;
    if (var_17 != NULL) {
loop_1:
        var_18 = M2C_FIELD(var_17, s32 *, 0x10);
        var_16 = M2C_FIELD(var_17, void **, 0xC);
        if (var_18 != 0) {
loop_3:
            if ((M2C_FIELD(var_16, u16 *, 8) == temp_23) && (func_004C76FC(M2C_FIELD(var_16, s32 *, 0), arg0) == 0)) {
                temp_3 = M2C_FIELD(var_16, u8 *, 0xA);
                switch (temp_3) {                   /* irregular */
                case 4:
                case 2:
                    return func_002953E8(var_16);
                case 3:
                    var_19 = (var_19 == NULL) ? var_16 : var_19;
                    goto block_12;
                }
            } else {
block_12:
                var_16 += 0xC;
                var_18 -= 1;
                if (var_18 == 0) {
                    goto block_13;
                }
                goto loop_3;
            }
        } else {
block_13:
            var_17 = M2C_FIELD(var_17, void **, 0x30);
            if (var_17 == NULL) {
                goto block_14;
            }
            goto loop_1;
        }
    } else {
block_14:
        if (var_19 != NULL) {
            return func_002953E8(var_19);
        }
        var_17_2 = D_0055C934;
        if (var_17_2 != NULL) {
loop_17:
            var_18_2 = M2C_FIELD(var_17_2, s32 *, 0x10);
            var_16_2 = M2C_FIELD(var_17_2, void **, 0xC);
            if (var_18_2 != 0) {
loop_19:
                if (M2C_FIELD(var_16_2, u16 *, 8) != temp_23) {
                    var_18_2 -= 1;
                    goto block_31;
                }
                if (func_004C76FC(M2C_FIELD(var_16_2, s32 *, 0), arg0) != 0) {
                    var_18_2 -= 1;
                    goto block_31;
                }
                temp_2 = M2C_FIELD(var_16_2, u8 *, 0xA);
                if (temp_2 != 1) {
                    if (temp_2 != 3) {
                        var_18_2 -= 1;
block_31:
                        var_16_2 += 0xC;
                        if (var_18_2 == 0) {
                            goto block_32;
                        }
                        goto loop_19;
                    }
                    goto block_29;
                }
block_29:
                if (func_00295360(M2C_FIELD(var_17_2, s32 *, 4), M2C_FIELD(var_17_2, s32 *, 8), (s32) ((var_16_2 - M2C_FIELD(var_17_2, void **, 0xC)) * 0xAAAAAAAB) >> 2) == 0) {
                    return 0;
                }
                goto block_32;
            }
block_32:
            var_17_2 = M2C_FIELD(var_17_2, void **, 0x30);
            if (var_17_2 == NULL) {
                /* Duplicate return node #34. Try simplifying control flow for better match */
                return 1;
            }
            goto loop_17;
        }
        return 1;
    }
}
