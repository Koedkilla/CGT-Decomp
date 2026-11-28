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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_00354808(s8 *, M2C_UNK *);                 /* extern */
s32 func_0042AF00(s8 *);                            /* extern */
s8 *func_004C755C(s32, M2C_UNK);                    /* extern */
s32 func_004C7C60(s32, M2C_UNK *, M2C_UNK);         /* extern */
s16 func_004CA018(s8 *);                            /* extern */
extern M2C_UNK D_006105D8;
extern M2C_UNK D_00610618;
extern M2C_UNK D_00610628;
extern M2C_UNK D_00610638;
extern M2C_UNK D_00610640;
extern s8 D_00610648;

s32 gs_http_00439ee0(void *arg0) {
    s16 temp_2_2;
    s32 temp_16;
    s32 temp_2;
    s32 var_2;
    s8 *temp_16_2;
    s8 *temp_16_3;
    s8 *temp_17;
    s8 *temp_2_3;
    s8 *var_16;
    s8 temp_19;
    s8 temp_3;

    if (arg0 == NULL) {
        func_003543E8(&D_006105D8, 0x24, &D_00610618);
        goto block_2;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) || (func_003543E8(&D_006105D8, 0x2A, &D_00610628), var_2 = 0, (M2C_FIELD(arg0, s32 *, 0x14) != 0))) {
        temp_16 = M2C_FIELD(arg0, s32 *, 0x14);
        var_2 = 0;
        if (func_004C7C60(temp_16, &D_00610638, 7) == 0) {
            temp_16_2 = temp_16 + 7;
            temp_17 = &temp_16_2[func_00354808(temp_16_2, &D_00610640)];
            temp_19 = *temp_17;
            *temp_17 = 0;
            temp_2 = func_0042AF00(temp_16_2);
            M2C_FIELD(arg0, s32 *, 0x18) = temp_2;
            if (temp_2 != 0) {
                var_16 = temp_17;
                *temp_17 = temp_19;
                if (temp_19 == 0x3A) {
                    temp_16_3 = var_16 + 1;
                    temp_2_2 = func_004CA018(temp_16_3);
                    M2C_FIELD(arg0, s16 *, 0x20) = temp_2_2;
                    if (temp_2_2 & 0xFFFF) {
                        var_16 = temp_16_3 + 1;
loop_10:
                        temp_3 = *var_16;
                        if (temp_3 != 0) {
                            if (temp_3 != 0x2F) {
                                var_16 += 1;
                                goto loop_10;
                            }
                            goto block_16;
                        }
                        goto block_17;
                        goto block_18;
                    }
                    goto block_2;
                }
                M2C_FIELD(arg0, s16 *, 0x20) = 0x50;
block_16:
                if (*var_16 == 0) {
block_17:
                    var_16 = &D_00610648;
                }
block_18:
                M2C_FIELD(arg0, s32 *, 0x24) = func_0042AF00(var_16);
loop_21:
                temp_2_3 = func_004C755C(M2C_FIELD(arg0, s32 *, 0x24), 0x20);
                if (temp_2_3 != NULL) {
                    *temp_2_3 = 0x2B;
                    goto loop_21;
                }
                var_2 = M2C_FIELD(arg0, s32 *, 0x24) != 0;
                /* Duplicate return node #23. Try simplifying control flow for better match */
                return var_2;
            }
block_2:
            return 0;
        }
    }
    return var_2;
}
