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

u8 *func_002997C8(s32);                             /* extern */
M2C_UNK func_00299800(u8 *);                        /* extern */
M2C_UNK func_002A05C0(u8 *, u8 *, u32);             /* extern */
void *func_002AFE70(u8 *, M2C_UNK);                 /* extern */
M2C_UNK func_002AFFE0(void *);                      /* extern */
M2C_UNK func_004CC238(u8 *, s32);                   /* extern */

s32 func_002B0A60(void *arg0, u8 *arg1, u8 *arg2) {
    s32 temp_3_2;
    s32 var_18;
    u32 var_19;
    u32 var_21;
    u64 temp_2_6;
    u64 temp_3_3;
    u8 *temp_2_4;
    u8 *temp_3;
    u8 *var_16;
    u8 *var_20;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_2_3;
    void *temp_2_5;
    void *temp_4;

    temp_2 = *arg1;
    if (temp_2 != 0) {
        var_21 = ((temp_2 - 1) | 7) + 1;
    } else {
        var_21 = 8;
    }
    temp_2_2 = *arg2;
    if (temp_2_2 != 0) {
        var_19 = ((temp_2_2 - 1) | 7) + 1;
    } else {
        var_19 = 8;
    }
    temp_3 = M2C_FIELD(arg0, u8 **, 0x30);
    var_18 = var_21 + var_19;
    if (temp_3 != NULL) {
        temp_2_3 = *temp_3;
        if (temp_2_3 != 0) {
            if ((u32) (((temp_2_3 - 1) | 7) + 1) >= var_19) {
                var_16 = M2C_FIELD(arg0, u8 **, 0xC);
                goto block_18;
            }
            goto block_14;
        }
        if (var_19 < 9U) {
            var_16 = M2C_FIELD(arg0, u8 **, 0xC);
block_18:
            var_20 = NULL;
            goto block_19;
        }
        var_18 = var_21 + var_19;
        goto block_14;
    }
block_14:
    var_20 = M2C_FIELD(arg0, u8 **, 0xC);
    var_16 = func_002997C8(var_18);
    if (var_16 == NULL) {
        return 1;
    }
    func_004CC238(var_16, var_18);
    M2C_FIELD(arg0, u8 **, 0xC) = var_16;
block_19:
    temp_2_4 = &var_16[var_21];
    M2C_FIELD(arg0, u8 **, 0x30) = temp_2_4;
    func_002A05C0(arg2, temp_2_4, var_19);
    if (var_20 != NULL) {
        func_002A05C0(arg1, var_16, var_21);
        func_00299800(var_20);
    }
    temp_4 = M2C_FIELD(arg0, void **, 0xA8);
    if (temp_4 != NULL) {
        temp_3_2 = M2C_FIELD(temp_4, s32 *, 0x38);
        if (temp_3_2 >= 2) {
            M2C_FIELD(temp_4, s32 *, 0x38) = (s32) (temp_3_2 - 1);
            M2C_FIELD(arg0, void **, 0xA8) = NULL;
        } else {
            func_002AFFE0(temp_4);
            M2C_FIELD(arg0, void **, 0xA8) = NULL;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) & 2) {
        temp_2_5 = func_002AFE70(arg2, 1);
        M2C_FIELD(arg0, void **, 0xA8) = temp_2_5;
        if (temp_2_5 != NULL) {
            if (!(M2C_FIELD(arg0, s64 *, 0x58) & 1)) {
                temp_2_6 = M2C_FIELD(arg0, u64 *, 0x60);
                temp_3_3 = M2C_FIELD(temp_2_5, u64 *, 0x60);
                if (temp_2_6 != 0) {
                    if (temp_3_3 < temp_2_6) {
                        M2C_FIELD(arg0, u64 *, 0x60) = temp_3_3;
                        return 0;
                    }
                    /* Duplicate return node #32. Try simplifying control flow for better match */
                    return 0;
                }
                M2C_FIELD(arg0, u64 *, 0x60) = temp_3_3;
                goto block_31;
            }
            /* Duplicate return node #32. Try simplifying control flow for better match */
            return 0;
        }
    }
block_31:
    return 0;
}
