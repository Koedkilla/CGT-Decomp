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

void *func_00317600(void *, s32, s32);              /* extern */
void *func_00317658(void *, s32, s32);              /* extern */

s32 func_00316BB0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_2_3;
    s32 *temp_2_4;
    s32 temp_20;
    s32 temp_22;
    s32 var_18;
    s32 var_2;
    s32 var_2_2;
    u32 var_17;
    u32 var_17_2;
    void *var_4;
    void *var_4_2;
    void *var_4_3;
    void *var_4_4;

    temp_22 = arg2 & 0xFF;
    var_18 = 0;
    temp_20 = arg1 & 0xFF;
    if (temp_22 & 1) {
        if (arg3 == -1) {
            var_17 = 0;
            if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
                do {
                    var_4 = func_00317658(arg0, var_17 & 0xFF, temp_20);
                    if (var_4 != NULL) {
                        do {
                            temp_2 = M2C_FIELD(var_4, s32 **, 0x2C);
                            var_4 = M2C_FIELD(var_4, void **, 0x14);
                            var_18 = !(*temp_2 & arg4) ? (var_18 + 1) : var_18;
                        } while (var_4 != NULL);
                    }
                    var_17 += 1;
                } while (var_17 < (u8) M2C_FIELD(arg0, u8 *, 0x10));
            }
            goto block_9;
        }
        var_4_2 = func_00317658(arg0, arg3 & 0xFF, temp_20);
        var_2_2 = temp_22 & 2;
        if (var_4_2 != NULL) {
            do {
                temp_2_2 = M2C_FIELD(var_4_2, s32 **, 0x2C);
                var_4_2 = M2C_FIELD(var_4_2, void **, 0x14);
                var_18 = !(*temp_2_2 & arg4) ? (var_18 + 1) : var_18;
            } while (var_4_2 != NULL);
            goto block_9;
        }
    } else {
block_9:
        var_2_2 = temp_22 & 2;
    }
    if (var_2_2 != 0) {
        if (arg3 != -1) {
            var_4_3 = func_00317600(arg0, arg3 & 0xFF, temp_20);
            var_2 = var_18;
            if (var_4_3 != NULL) {
                do {
                    temp_2_3 = M2C_FIELD(var_4_3, s32 **, 0x2C);
                    var_4_3 = M2C_FIELD(var_4_3, void **, 0x14);
                    var_18 = !(*temp_2_3 & arg4) ? (var_18 + 1) : var_18;
                } while (var_4_3 != NULL);
                goto block_21;
            }
        } else {
            var_17_2 = 0;
            if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
                do {
                    var_4_4 = func_00317600(arg0, var_17_2 & 0xFF, temp_20);
                    if (var_4_4 != NULL) {
                        do {
                            temp_2_4 = M2C_FIELD(var_4_4, s32 **, 0x2C);
                            var_4_4 = M2C_FIELD(var_4_4, void **, 0x14);
                            var_18 = !(*temp_2_4 & arg4) ? (var_18 + 1) : var_18;
                        } while (var_4_4 != NULL);
                    }
                    var_17_2 += 1;
                } while (var_17_2 < (u8) M2C_FIELD(arg0, u8 *, 0x10));
            }
            goto block_21;
        }
    } else {
block_21:
        var_2 = var_18;
    }
    return var_2;
}
