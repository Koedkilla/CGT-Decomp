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

void *func_0014EE88(M2C_UNK *, u32);                /* extern */
void *func_001F9D08(void *);                        /* extern */
extern void *D_0055F988;
extern M2C_UNK D_00627098;

s32 func_001C0D68(void *arg0) {
    s32 temp_2_2;
    s32 temp_2_5;
    s32 temp_3;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_4_2;
    u32 var_17;
    void *temp_16;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_4;

    var_17 = 0;
    if (M2C_FIELD(&D_00627098, u16 *, 0x10) != 0) {
loop_2:
        temp_2 = func_0014EE88(&D_00627098, var_17);
        if (!(((u64) M2C_FIELD(temp_2, u64 *, 0x620) >> 0xC) & 0xFF & 1)) {
            temp_2_2 = M2C_FIELD(temp_2, s32 *, 0x3E0);
            var_3 = var_17 + 1;
            if ((temp_2_2 != 0) && (M2C_FIELD(temp_2, s32 *, 0x414) == arg0)) {
                temp_16 = M2C_FIELD(arg0, void **, 0x720);
                if (temp_16 == temp_2_2) {
                    temp_2_3 = func_001F9D08(temp_16);
                    var_4 = 0;
                    if (temp_2_3 != NULL) {
                        temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x20);
                        temp_3 = M2C_FIELD(temp_2_4, s32 *, 0);
                        if (temp_3 == 5) {
                            var_4 = ((M2C_FIELD(temp_2_4, s32 *, 0xEC) ^ 0x17) != 0) ? 0 : 1;
                        }
                        if (var_4 == 0) {
                            var_4_2 = 0;
                            if ((temp_3 == 5) && ((temp_2_5 = M2C_FIELD(temp_2_4, s32 *, 0xEC), (temp_2_5 == temp_3)) || (temp_2_5 == 6) || (temp_2_5 == 0x1B))) {
                                var_4_2 = 1;
                            }
                            var_3 = var_17 + 1;
                            if (var_4_2 != 0) {
                                goto block_16;
                            }
                            goto block_23;
                        }
block_16:
                        var_3 = var_17 + 1;
                        if (M2C_FIELD(temp_16, s32 *, 0x970) == 0) {
                            var_3_2 = 0;
                            if (M2C_FIELD(temp_2_4, s32 *, 0) == 5) {
                                var_3_2 = ((M2C_FIELD(temp_2_4, s32 *, 0xEC) ^ 0x17) != 0) ? 0 : 1;
                            }
                            if ((var_3_2 == 0) || (var_3 = var_17 + 1, (((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(temp_2_3, s32 *, 0x58)) < 0x1388U) != 0))) {
                                return 1;
                            }
                            goto block_23;
                        }
                        goto block_23;
                    }
                    goto block_22;
                }
            }
            goto block_23;
        }
block_22:
        var_3 = var_17 + 1;
block_23:
        var_17 = var_3 & 0xFFFF;
        if (var_17 >= (u16) M2C_FIELD(&D_00627098, u16 *, 0x10)) {
            goto block_24;
        }
        goto loop_2;
    }
block_24:
    return 0;
}
