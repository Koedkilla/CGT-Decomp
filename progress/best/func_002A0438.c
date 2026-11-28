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

void *func_0029F598(M2C_UNK, s16, void *);          /* extern */
void *func_0029F6C0(M2C_UNK, s16, void *);          /* extern */
M2C_UNK func_002A06C0(s32, s32, s32);               /* extern */

void func_002A0438(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_16;
    s32 temp_5;
    s32 var_16;
    s32 var_18;
    s32 var_19;
    s32 var_20;
    s32 var_22;
    u32 temp_2_2;
    u32 temp_2_3;
    void *temp_2;
    void *temp_2_4;
    void *var_17;
    void *var_6;
    void *var_6_2;

    var_22 = arg3;
    var_20 = 0;
    var_19 = arg1;
    var_18 = arg2;
    var_17 = arg0;
    if (arg0 != NULL) {
        var_16 = M2C_FIELD(arg0, s32 *, 0xC);
        if (var_16 < var_19) {
loop_2:
            var_6 = M2C_FIELD(var_17, void **, 0);
            var_20 += var_16;
            var_19 -= var_16;
            if (var_6 == NULL) {
                temp_2 = func_0029F6C0(1, M2C_FIELD(var_17, s16 *, 0x10), var_6);
                temp_2_2 = var_18 + var_19;
                if (temp_2 != NULL) {
                    var_6 = temp_2;
                    M2C_FIELD(temp_2, u32 *, 0xC) = (u32) ((temp_2_2 <= 0xECU) ? temp_2_2 : 0xECU);
                    M2C_FIELD(var_17, void **, 0) = temp_2;
                    goto block_5;
                }
            } else {
block_5:
                var_17 = var_6;
                var_16 = M2C_FIELD(var_17, s32 *, 0xC);
                if (var_16 >= var_19) {
                    goto block_6;
                }
                goto loop_2;
            }
        } else {
block_6:
loop_11:
            temp_5 = var_22;
            if (var_18 > 0) {
                temp_2_3 = M2C_FIELD(var_17, s32 *, 0xC) - var_19;
                temp_16 = (temp_2_3 >= (u32) var_18) ? var_18 : (s32) temp_2_3;
                var_22 += temp_16;
                var_18 -= temp_16;
                func_002A06C0(M2C_FIELD(var_17, s32 *, 8) + var_19, temp_5, temp_16);
                var_20 += temp_16 + var_19;
                var_19 = 0;
                if (var_18 != 0) {
                    var_6_2 = M2C_FIELD(var_17, void **, 0);
                    if (var_6_2 == NULL) {
                        temp_2_4 = func_0029F598(1, M2C_FIELD(var_17, s16 *, 0x10), var_6_2);
                        if (temp_2_4 != NULL) {
                            var_6_2 = temp_2_4;
                            M2C_FIELD(temp_2_4, s32 *, 0xC) = (s32) (((u32) var_18 <= 0xECU) ? var_18 : 0xEC);
                            M2C_FIELD(var_17, void **, 0) = temp_2_4;
                            goto block_10;
                        }
                    } else {
block_10:
                        var_17 = var_6_2;
                        goto loop_11;
                    }
                }
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0x12) & 2) {
            if (M2C_FIELD(arg0, s32 *, 0x18) < var_20) {
                M2C_FIELD(arg0, s32 *, 0x18) = var_20;
            }
        }
    }
}
