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

s32 func_00242B70(void *);                          /* extern */

s32 func_00253F80(void *arg0) {
    s32 temp_16;
    s32 temp_3_4;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 var_2;
    s32 var_5;
    s32 var_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;

    var_2 = 1;
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x58);
        if (temp_4 != NULL) {
            temp_3 = M2C_FIELD(temp_4, void **, 0x20);
            temp_16 = M2C_FIELD(temp_3, s32 *, 0);
            if ((temp_16 != 8) && (temp_16 != 9)) {
                var_2 = 0;
                if (temp_16 == 5) {
                    var_2 = 1;
                    if (M2C_FIELD(temp_3, u16 *, 0xB0) == 0) {
                        var_6 = 0;
                        if (func_00242B70(temp_4) != 1) {
                            temp_3_2 = M2C_FIELD(arg0, void **, 0x58);
                            temp_4_2 = M2C_FIELD(temp_3_2, void **, 0x20);
                            if (M2C_FIELD(temp_4_2, s32 *, 0) == temp_16) {
                                temp_4_3 = M2C_FIELD(temp_4_2, s32 *, 0xEC);
                                if ((temp_4_3 == 7) || (temp_4_3 == 0x1D)) {
                                    var_6 = 1;
                                }
                            }
                            if (var_6 != 1) {
                                temp_3_3 = M2C_FIELD(temp_3_2, void **, 0x20);
                                temp_4_4 = M2C_FIELD(temp_3_3, s32 *, 0);
                                var_5 = 0;
                                if (temp_4_4 == 5) {
                                    temp_3_4 = M2C_FIELD(temp_3_3, s32 *, 0xEC);
                                    if ((temp_3_4 == temp_4_4) || (temp_3_4 == 6) || (temp_3_4 == 0x1B)) {
                                        var_5 = 1;
                                    }
                                }
                                var_2 = 0;
                                if (var_5 == 1) {
                                    goto block_20;
                                }
                                /* Duplicate return node #22. Try simplifying control flow for better match */
                                return var_2;
                            }
                            goto block_20;
                        }
                        goto block_20;
                    }
                }
                /* Duplicate return node #22. Try simplifying control flow for better match */
                return var_2;
            }
block_20:
            return 1;
        }
        var_2 = 0;
        /* Duplicate return node #22. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
