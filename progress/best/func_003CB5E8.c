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

s32 func_003C4E48(void *, s32);                     /* extern */
s32 func_003C5378(s32);                             /* extern */
void *func_003C7F28(void *, s32);                   /* extern */
s32 func_003C8180(void *);                          /* extern */
void *func_003CB848(s32, void *, s32 *);            /* extern */

void *func_003CB5E8(s32 arg0, void *arg1, s32 arg2, s32 *arg3) {
    M2C_UNK (*var_3)(void *);
    s16 var_4;
    s32 temp_16;
    s32 temp_17;
    s32 temp_21;
    s32 temp_2;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_3_4;
    s32 temp_3_5;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_6;
    void *var_16;
    void *var_20;
    void *var_2;

    if (arg2 == 4) {
        if ((func_003C8180(arg1) == 1) && (M2C_FIELD(arg1, s32 *, 0x60) != 0)) {
            temp_2 = func_003C4E48(arg1, arg2);
            if (temp_2 == arg2) {
                temp_2_2 = M2C_FIELD(arg1, void **, 0x20);
                var_4 = M2C_FIELD(temp_2_2, s16 *, 0x48);
                var_3 = M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x4C);
                goto block_31;
            }
            var_2 = NULL;
            if (temp_2 == 5) {
                temp_2_3 = M2C_FIELD(arg1, void **, 0x20);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0x54)(arg1 + M2C_FIELD(temp_2_3, s16 *, 0x50));
                return NULL;
            }
            /* Duplicate return node #33. Try simplifying control flow for better match */
            return var_2;
        }
        goto block_8;
    }
block_8:
    var_20 = func_003C7F28(arg1, arg2);
    var_2 = var_20;
    if (var_20 != NULL) {
        temp_21 = func_003C5378(M2C_FIELD(var_20, s32 *, 0));
        temp_16 = ((u32) M2C_FIELD(arg1, u32 *, 0x1C) >> 6) & 1;
        if (temp_16 != 1) {
            var_16 = M2C_FIELD(arg1, void **, 8);
            goto block_17;
        }
        temp_3 = M2C_FIELD(arg1, void **, 0x20);
        temp_2_4 = M2C_FIELD(temp_3, s32 (**)(void *, s32, void *), 0x44)(arg1 + M2C_FIELD(temp_3, s16 *, 0x40), temp_21, arg1);
        if (temp_2_4 != temp_16) {
            var_16 = M2C_FIELD(arg1, void **, 8);
block_17:
            if (var_16 != NULL) {
loop_19:
                temp_17 = ((u32) M2C_FIELD(var_16, u32 *, 0x1C) >> 6) & 1;
                if (temp_17 == 1) {
                    temp_3_2 = M2C_FIELD(var_16, void **, 0x20);
                    temp_2_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, void *), 0x44)(var_16 + M2C_FIELD(temp_3_2, s16 *, 0x40), temp_21, arg1);
                    if (temp_2_5 == temp_17) {
                        temp_3_3 = M2C_FIELD(var_16, void **, 0x20);
                        M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32, void *), 0x5C)(var_16 + M2C_FIELD(temp_3_3, s16 *, 0x58), temp_21, arg1);
                        *arg3 = temp_2_5;
                        goto block_16;
                    }
                    goto block_23;
                }
block_23:
                var_16 = M2C_FIELD(var_16, void **, 8);
                if (var_16 == NULL) {
                    goto block_24;
                }
                goto loop_19;
            }
block_24:
            temp_3_4 = M2C_FIELD(var_20, s32 *, 4);
            if (((temp_3_4 != 3) && (temp_3_4 != 1)) || (var_20 = func_003CB848(arg0, var_20, arg3), var_2 = NULL, (*arg3 != 1))) {
                temp_3_5 = M2C_FIELD(var_20, s32 *, 4);
                if (temp_3_5 == 4) {
                    temp_2_6 = M2C_FIELD(arg1, void **, 0x20);
                    var_4 = M2C_FIELD(temp_2_6, s16 *, 0x48);
                    var_3 = M2C_FIELD(temp_2_6, M2C_UNK (**)(void *), 0x4C);
                    goto block_31;
                }
                var_2 = var_20;
                if (temp_3_5 == 5) {
                    temp_2_7 = M2C_FIELD(arg1, void **, 0x20);
                    var_4 = M2C_FIELD(temp_2_7, s16 *, 0x50);
                    var_3 = M2C_FIELD(temp_2_7, M2C_UNK (**)(void *), 0x54);
block_31:
                    var_3(arg1 + var_4);
                    return NULL;
                }
                /* Duplicate return node #33. Try simplifying control flow for better match */
                return var_2;
            }
            /* Duplicate return node #33. Try simplifying control flow for better match */
            return var_2;
        }
        temp_3_6 = M2C_FIELD(arg1, void **, 0x20);
        M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, s32, void *), 0x5C)(arg1 + M2C_FIELD(temp_3_6, s16 *, 0x58), temp_21, arg1);
        *arg3 = temp_2_4;
block_16:
        return NULL;
    }
    return var_2;
}
