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

void *func_002997C8(s32);                           /* extern */
M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_002A05C0(u8 *, void *, s32);           /* extern */

s32 func_002B20D8(s8 arg0, s32 *arg1, void *arg2, void *arg3, s32 *arg4) {
    s32 *sp0;
    s32 sp4;
    s32 sp8;
    u8 **spC;
    s32 temp_2;
    s32 var_16;
    s32 var_19;
    s32 var_21;
    u8 **var_18;
    u8 *temp_4;
    u8 temp_3;
    void *temp_2_2;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *var_17;
    void *var_17_2;

    var_17 = arg2;
    spC = arg1 + 4;
    *arg1 = 0;
    sp8 = arg0 < 0xC;
    sp0 = arg4;
    sp4 = 0;
loop_1:
    var_21 = 0x78;
    if (sp8 == 0) {
        var_21 = 0x14;
        if (arg0 >= 0xE) {
            var_21 = 0x78;
            if (arg0 == 0xF) {
                var_21 = 0x98;
            }
        }
    }
    var_18 = spC;
    var_19 = 0;
    var_17_2 = (var_17 == NULL) ? var_17 : (var_17 + var_21);
    do {
        temp_4 = *var_18;
        if (temp_4 != NULL) {
            *arg1 |= 1 << var_19;
            temp_3 = *temp_4;
            if (temp_3 != 0) {
                var_16 = ((temp_3 - 1) | 7) + 1;
            } else {
                var_16 = 8;
            }
            temp_5 = var_17_2;
            if (var_17_2 != NULL) {
                var_17_2 += var_16;
                func_002A05C0(temp_4, temp_5, var_16);
            }
            var_21 += var_16;
        }
        var_19 += 1;
        var_18 += 4;
    } while (var_19 < 8);
    if (var_17_2 == NULL) {
        if ((arg3 != NULL) && (sp4 == 0)) {
            temp_2 = M2C_FIELD(arg3, s32 *, 0xC) + var_21;
            M2C_FIELD(arg3, s32 *, 0xC) = temp_2;
            if ((temp_2 <= 0) && (M2C_FIELD(arg3, s32 *, 0x10) != 0)) {
                if (M2C_FIELD(arg3, s32 *, 0x14) < var_21) {
                    temp_4_2 = M2C_FIELD(arg3, void **, 0x1C);
                    if (temp_4_2 != NULL) {
                        func_00299800(temp_4_2);
                    }
                    temp_2_2 = func_002997C8(var_21);
                    M2C_FIELD(arg3, void **, 0x1C) = temp_2_2;
                    if (temp_2_2 != NULL) {
                        M2C_FIELD(arg3, s32 *, 0x14) = var_21;
                        goto block_24;
                    }
                    goto block_26;
                }
block_24:
                temp_5_2 = M2C_FIELD(arg3, void **, 0x1C);
                var_17 = temp_5_2;
                if (temp_5_2 != NULL) {
                    sp4 = 1;
                    goto loop_1;
                }
block_26:
                M2C_FIELD(arg3, s32 *, 0x18) = var_21;
                return 0x69;
            }
        }
        if (var_17_2 != NULL) {
            goto block_28;
        }
        goto block_29;
    }
block_28:
    M2C_FIELD(var_17, s8 *, 3) = arg0;
    M2C_FIELD(var_17, s8 *, 2) = 3;
    M2C_FIELD(var_17, s16 *, 0) = (s16) var_21;
block_29:
    if (sp0 != NULL) {
        *sp0 = var_21;
    }
    return 0;
}
