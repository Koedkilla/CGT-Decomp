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

M2C_UNK func_0013E578(void *);                      /* extern */
u32 func_003943F0(void *, u16);                     /* extern */
extern void *D_0055F988;

s32 func_0013DB08(void *arg0) {
    s32 temp_3;
    s32 temp_4_2;
    s32 temp_5_2;
    s32 var_2;
    s32 var_3;
    u16 var_5;
    u64 temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_5;

    temp_4 = arg0 + 0x330;
    if (((u64) M2C_FIELD(arg0, u64 *, 0x1110) >> 0x22) & 0xFF & 1) {
        temp_2 = M2C_FIELD(arg0, u64 *, 0x1110);
        temp_5 = M2C_FIELD(arg0, void **, 0x10CC);
        if (((temp_2 >> 0x20) & 0xFF & 1) == ((temp_2 >> 0x21) & 0xFF & 1)) {
            var_5 = M2C_FIELD(temp_5, u16 *, 0x22);
        } else {
            var_5 = M2C_FIELD(temp_5, u16 *, 0x24);
        }
        var_2 = 1;
        if ((func_003943F0(temp_4, var_5) >= (u16) M2C_FIELD(temp_4, u16 *, 0xD4)) && ((temp_3 = M2C_FIELD(arg0, s32 *, 0x444), (temp_3 == 1)) || (temp_3 == 6) || (temp_3 == 7) || (var_2 = 0, (temp_3 == 5)))) {
            if (M2C_FIELD(temp_4, u16 *, 0xD4) == 0) {
                if (!(((u64) M2C_FIELD(arg0, u64 *, 0x1110) >> 0x23) & 0xFF & 1)) {
                    temp_5_2 = M2C_FIELD(arg0, s32 *, 0x10C8);
                    var_3 = 0;
                    if (temp_5_2 != 0) {
                        var_3 = (u32) M2C_FIELD(D_0055F988, u32 *, 0x14) < (u32) (temp_5_2 + 0x3E8);
                    }
                    var_2 = 1;
                    if (var_3 != 0) {
                        goto block_27;
                    }
                } else {
                    goto block_27;
                }
            } else {
                func_0013E578(arg0);
                temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x158), 2);
                goto block_27;
            }
        }
        /* Duplicate return node #28. Try simplifying control flow for better match */
        return var_2;
    }
    if (M2C_FIELD(arg0, void **, 0x10CC) != NULL) {
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x444);
        var_2 = 1;
        if (temp_4_2 != 1) {
            if ((temp_4_2 > 0) && (temp_4_2 < 8)) {
                var_2 = 0;
                if (temp_4_2 >= 5) {
                    return 1;
                }
                /* Duplicate return node #28. Try simplifying control flow for better match */
                return var_2;
            }
            goto block_27;
        }
        /* Duplicate return node #28. Try simplifying control flow for better match */
        return var_2;
    }
block_27:
    var_2 = 0;
    return var_2;
}
