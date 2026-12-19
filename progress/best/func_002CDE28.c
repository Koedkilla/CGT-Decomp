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

s32 func_0029DFD0(M2C_UNK);                         /* extern */
void *func_002A5A88(void *, void *);                /* extern */
M2C_UNK func_002AFE18(void *, void *);              /* extern */
M2C_UNK func_002AFFE0(void *, void *);              /* extern */
extern void *D_0055E1A8;

void *func_002CDE28(void *arg0, void *arg1, s32 arg2, void **arg3, s32 *arg4) {
    s32 temp_16_2;
    s32 var_17;
    u16 temp_16;
    void *temp_2;
    void *var_18;
    void *var_2;
    void *var_5;
    void *var_7;

    var_18 = NULL;
    var_5 = M2C_FIELD(arg1, void **, 0);
    if (var_5 != NULL) {
        var_17 = arg2 & 0x10;
        if (M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 8)) == M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 4))) {
            if (var_17 != 0) {
                goto block_6;
            }
            goto block_11;
        }
block_6:
        if (M2C_FIELD(var_5, s32 *, 0x38) >= 2) {
            M2C_FIELD(var_5, s32 *, 0x38) = (s32) (M2C_FIELD(var_5, s32 *, 0x38) - 1);
        } else {
            func_002AFFE0(var_5, var_5);
        }
        M2C_FIELD(arg1, void **, 0) = NULL;
        var_5 = NULL;
        goto block_10;
    }
    var_17 = arg2 & 0x10;
block_10:
    if (var_17 == 0) {
block_11:
        if ((var_5 == NULL) || (M2C_FIELD(var_5, s32 *, 0x48) == 0)) {
            M2C_FIELD(arg1, s8 *, 5) = 2;
            M2C_FIELD(arg1, s8 *, 4) = 0x10;
            M2C_FIELD(arg1, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 4));
            func_002AFE18(arg1, var_5);
            var_5 = M2C_FIELD(arg1, void **, 0);
        }
    }
    if ((var_5 != NULL) && !(M2C_FIELD(M2C_FIELD(var_5, void **, 0x48), u16 *, 0x30) & 8)) {
        var_18 = M2C_FIELD(var_5, void **, 0x4C);
    }
    if (var_18 == NULL) {
        temp_16 = M2C_FIELD(arg0, u16 *, 2);
        M2C_FIELD(arg0, u16 *, 2) = 0U;
        var_18 = func_002A5A88(arg0, var_5);
        M2C_FIELD(arg0, u16 *, 2) = temp_16;
        if (var_18 == NULL) {
            var_18 = D_0055E1A8;
loop_20:
            if (var_18 != NULL) {
                if (M2C_FIELD(M2C_FIELD(var_18, void **, 0xC), u16 *, 0x30) & 8) {
                    var_18 = M2C_FIELD(var_18, void **, 0x54);
                    goto loop_20;
                }
                if (var_18 != NULL) {
                    goto block_25;
                }
                goto block_39;
            }
            goto block_39;
        }
    }
block_25:
    temp_16_2 = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 4)) & func_0029DFD0(0xF0000000);
    var_2 = var_18 + 0x5C;
    if (temp_16_2 == func_0029DFD0(0xE0000000)) {
        if (arg3 != NULL) {
            temp_2 = *arg3;
            if (temp_2 == NULL) {
                return var_18 + 0x5C;
            }
            var_7 = M2C_FIELD(temp_2, void **, 0xC);
            if ((var_7 != NULL) && (M2C_FIELD(M2C_FIELD(var_7, void **, 0), u8 *, 1) != 2)) {
                var_7 = M2C_FIELD(var_7, void **, 0x10);
loop_33:
                if (var_7 != NULL) {
                    if (M2C_FIELD(M2C_FIELD(var_7, void **, 0), u8 *, 1) != 2) {
                        var_7 = M2C_FIELD(var_7, void **, 0x10);
                        goto loop_33;
                    }
                }
            }
            var_2 = var_7 + 0x5C;
            if (var_7 == NULL) {
block_39:
                var_2 = NULL;
                *arg4 = 0x7D;
            }
            goto block_40;
        }
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return var_2;
    }
block_40:
    return var_2;
}
