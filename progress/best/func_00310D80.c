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

u32 *func_00310FB8();                               /* extern */
M2C_UNK func_00311048(void *);                      /* extern */
M2C_UNK func_003417C0(s32);                         /* extern */

u32 *func_00310D80(void *arg0, u32 *arg1, void *arg2) {
    s32 temp_4;
    u32 *temp_2_3;
    u32 *temp_2_4;
    u32 *temp_3_3;
    u32 *temp_4_2;
    u32 *var_17;
    u32 *var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_3;
    void *temp_3_2;
    void *temp_5;
    void *var_3;

    if (M2C_FIELD(arg0, s32 *, 4) == M2C_FIELD(arg0, u32 *, 8)) {
        var_17 = func_00310FB8();
        var_2 = var_17;
        if (var_17 != NULL) {
            if (M2C_FIELD(var_17, s32 *, 0x10) == M2C_FIELD(arg0, s32 *, 0x24)) {
                var_17 = NULL;
            } else {
                temp_3 = *arg1;
                if ((u32) M2C_FIELD(var_17, u32 *, 0) < temp_3) {
                    var_3 = M2C_FIELD(var_17, void **, 8);
                    if (var_3 != NULL) {
                        do {
                            M2C_FIELD(var_3, s32 *, 0) = (s32) M2C_FIELD(var_3, s32 *, 0xC);
                            var_3 = M2C_FIELD(var_3, void **, 8);
                        } while (var_3 != NULL);
                    }
                    M2C_FIELD(arg0, u32 **, 0x20) = NULL;
                    M2C_FIELD(arg0, u32 **, 0x18) = NULL;
                    temp_3_2 = M2C_FIELD(var_17, void **, 8);
                    if (temp_3_2 != NULL) {
                        M2C_FIELD(temp_3_2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x14) | 4);
                    }
                    temp_4 = M2C_FIELD(var_17, s32 *, 4);
                    if (temp_4 != 0) {
                        func_003417C0(temp_4);
                        M2C_FIELD(var_17, s32 *, 4) = 0;
                    }
                } else {
                    var_17 = NULL;
                    *arg1 = temp_3 + 1;
                }
            }
            goto block_15;
        }
    } else {
        do {
            temp_2 = M2C_FIELD(arg0, u32 *, 0x14);
            temp_2_2 = temp_2 + 1;
            M2C_FIELD(arg0, u32 *, 0x14) = temp_2_2;
            var_17 = M2C_FIELD(arg0, s32 *, 0) + (temp_2 * 0x1C);
            M2C_FIELD(arg0, u32 *, 0x14) = (u32) (temp_2_2 % (u32) M2C_FIELD(arg0, u32 *, 8));
        } while (((s32) M2C_FIELD(var_17, s32 *, 0x14) >> 1) & 1);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
block_15:
        var_2 = var_17;
        if (var_17 != NULL) {
            M2C_FIELD(var_17, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
            if (arg2 != NULL) {
                M2C_FIELD(arg2, s32 *, 0x14) = (s32) (M2C_FIELD(arg2, s32 *, 0x14) & 0xFFFFFFFB);
            }
            M2C_FIELD(var_17, void **, 8) = arg2;
            M2C_FIELD(var_17, s32 *, 0x14) = (s32) (M2C_FIELD(var_17, s32 *, 0x14) | 4);
            M2C_FIELD(var_17, u32 *, 0) = *arg1;
            temp_2_3 = M2C_FIELD(arg0, u32 **, 0x18);
            if ((temp_2_3 != NULL) && ((u32) *temp_2_3 >= (u32) *arg1)) {
                M2C_FIELD(arg0, u32 **, 0x18) = var_17;
            }
            if (M2C_FIELD(arg0, s32 *, 0x10) != M2C_FIELD(arg0, s32 *, 0xC)) {
                temp_2_4 = M2C_FIELD(arg0, u32 **, 0x20);
                if ((temp_2_4 != NULL) && ((u32) M2C_FIELD(temp_2_4, u32 *, 0) >= (u32) *arg1)) {
                    M2C_FIELD(arg0, u32 **, 0x20) = var_17;
                }
                goto block_29;
            }
            func_00311048(arg0);
            temp_4_2 = M2C_FIELD(arg0, u32 **, 0x20);
            var_2 = var_17;
            if ((u32) M2C_FIELD(temp_4_2, u32 *, 0) < (u32) *arg1) {
                temp_5 = M2C_FIELD(temp_4_2, void **, 4);
                M2C_FIELD(temp_5, s32 *, 4) = (s32) (M2C_FIELD(temp_5, s32 *, 4) & 0xFFFFFFFB);
                temp_3_3 = M2C_FIELD(arg0, u32 **, 0x20);
                M2C_FIELD(temp_3_3, s32 *, 0x14) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x14) & 0xFFFFFFFE);
                M2C_FIELD(arg0, u32 **, 0x20) = (u32 *) M2C_FIELD(M2C_FIELD(arg0, u32 **, 0x20), u32 **, 8);
block_29:
                var_2 = var_17;
            }
        }
    }
    return var_2;
}
