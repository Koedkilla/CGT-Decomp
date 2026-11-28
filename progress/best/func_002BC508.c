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

void *func_0029F598(M2C_UNK, M2C_UNK);              /* extern */
extern M2C_UNK D_0055EB48;

s32 func_002BC508(s32 arg0, void *arg1, void **arg2) {
    s32 var_2;
    u8 *temp_6;
    u8 var_2_2;
    void **var_5;
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_0029F598(0, 4);
    *arg2 = temp_2;
    var_2 = 0x69;
    if (temp_2 != NULL) {
        if (arg0 != 9) {
            var_2 = 0x5F;
            if (arg0 >= 9) {
                switch (arg0) {                     /* irregular */
                case 10:
                    var_2_2 = 1;
                    M2C_FIELD(temp_2, s32 *, 0xC) = 1;
                    if (arg1 != NULL) {
                        var_2_2 = M2C_FIELD(arg1, u8 *, 4);
                    }
block_20:
                    *M2C_FIELD(temp_2, u8 **, 8) = var_2_2;
                    goto block_21;
                case 11:
                    var_2_2 = 1;
                    M2C_FIELD(temp_2, s32 *, 0xC) = 1;
                    if (arg1 != NULL) {
                        var_2_2 = M2C_FIELD(arg1, u8 *, 5);
                    }
                    goto block_20;
                default:
                    return 0x5F;
                }
            } else {
                /* Duplicate return node #22. Try simplifying control flow for better match */
                return var_2;
            }
        } else {
            temp_6 = M2C_FIELD(temp_2, u8 **, 8);
            M2C_FIELD(temp_2, s32 *, 0xC) = 4;
            if ((arg1 != NULL) && (temp_2_2 = M2C_FIELD(arg1, void **, 0), (temp_2_2 != NULL)) && (var_5 = M2C_FIELD(temp_2_2, void ***, 0xC), (var_5 != NULL))) {
                if (M2C_FIELD(*var_5, u8 *, 1) != 2) {
loop_10:
                    var_5 = M2C_FIELD(var_5, void ***, 0x10);
                    if (var_5 != NULL) {
                        if (M2C_FIELD(*var_5, u8 *, 1) == 2) {
                            goto block_12;
                        }
                        goto loop_10;
                    }
                    goto block_15;
                }
block_12:
                if (var_5 != NULL) {
                    *temp_6 = M2C_UNALIGNED32(M2C_FIELD(var_5, M2C_UNK *, 0x60));
                } else {
                    goto block_15;
                }
            } else {
block_15:
                *temp_6 = M2C_UNALIGNED32(M2C_FIELD(&D_0055EB48, M2C_UNK *, 0));
            }
block_21:
            var_2 = 0;
            /* Duplicate return node #22. Try simplifying control flow for better match */
            return var_2;
        }
    } else {
        return var_2;
    }
}
