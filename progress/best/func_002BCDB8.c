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

void *func_0029F598(M2C_UNK, M2C_UNK, void **);     /* extern */
M2C_UNK func_0029F768(void *, void **);             /* extern */
s32 func_002BBA60(M2C_UNK, M2C_UNK, void **);       /* extern */

s32 func_002BCDB8(s32 arg0, void *arg1, s32 arg2, s32 arg3, void **arg4) {
    s32 temp_2;
    s32 var_18;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    void *temp_17;
    void *temp_2_2;
    void *temp_4;

    var_18 = 0;
    temp_17 = M2C_FIELD(arg1, void **, 8);
    if (arg2 != 0) {
        var_18 = 0x6D;
        if (arg0 == 1) {
            goto block_17;
        }
        goto block_27;
    }
    if (arg0 != 0) {
        var_2 = 0;
        if (arg0 == 1) {
            if (arg3 == 2) {
                temp_4 = *arg4;
                if (temp_4 == NULL) {
                    var_18 = 0x16;
                } else if ((u32) M2C_FIELD(temp_4, u32 *, 0xC) >= 4U) {
                    temp_2 = M2C_FIELD(temp_17, s32 *, 0x34);
                    if (*M2C_FIELD(temp_4, s32 **, 8) != 0) {
                        var_2_2 = temp_2 | 8;
                    } else {
                        var_2_2 = temp_2 & ~8;
                    }
                    M2C_FIELD(temp_17, s32 *, 0x34) = var_2_2;
block_17:
                } else {
                    var_18 = 0x16;
                }
                var_2 = var_18;
                if (*arg4 != NULL) {
                    func_0029F768(*arg4, arg4);
                    goto block_27;
                }
            } else {
                var_2_3 = func_002BBA60(1, 0, arg4);
                goto block_26;
            }
        }
    } else {
        if (arg3 == 2) {
            temp_2_2 = func_0029F598(0, 0xA, arg4);
            *arg4 = temp_2_2;
            if (temp_2_2 == NULL) {
                var_18 = 0x69;
            } else {
                M2C_FIELD(temp_2_2, s32 *, 0xC) = 4;
                *M2C_FIELD(*arg4, s32 **, 8) = ((s32) M2C_FIELD(temp_17, s32 *, 0x34) >> 3) & 1;
            }
        } else {
            var_2_3 = func_002BBA60(0, 0, arg4);
block_26:
            var_18 = var_2_3;
        }
block_27:
        var_2 = var_18;
    }
    return var_2;
}
