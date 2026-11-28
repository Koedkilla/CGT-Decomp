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

M2C_UNK func_00117BB0(s32, s64, s64, u16, u16, void *); /* extern */
s64 func_00117D20(s32, u16);                        /* extern */
s32 func_00117D90(s32, u16, u16);                   /* extern */
extern M2C_UNK func_00376AF0;

s64 func_001170C0(void *arg0, s64 arg1) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 temp_22;
    s32 var_23;
    s64 temp_2;
    s64 temp_7;
    s64 var_17;
    s64 var_2;
    s64 var_30;
    u16 var_18;
    u16 var_20;
    u64 temp_2_2;
    u64 temp_2_3;
    u64 temp_2_4;
    u64 temp_5;
    u64 var_2_2;
    u64 var_3;
    void *temp_16;
    void *temp_21;
    void *var_21;

    var_17 = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
        temp_22 = *(((M2C_FIELD(arg0, u8 *, 0x13) - 1) * 4) + (&func_00376AF0 + 0x58));
        temp_21 = arg0 + M2C_FIELD(arg0, u16 *, 0xC);
        var_18 = M2C_FIELD(arg0, u16 *, 0x14);
        var_20 = M2C_FIELD(arg0, u16 *, 0x16);
        temp_5 = (M2C_FIELD(arg0, u64 *, 0x18) & 0xFC0FFFFF) | ((temp_22 & 0x3F) << 0x14);
        M2C_FIELD(arg0, u64 *, 0x18) = temp_5;
        if (var_17 == 0xFFFFFFFF) {
            var_17 = (s64) ((temp_5 & 0x3FFF) << 0x20) >> 0x20;
            func_00117BB0(temp_22, var_17, (s64) (((temp_5 >> 0xE) & 0x3F) << 0x20) >> 0x20, var_18, var_20, temp_21);
        } else {
            temp_2 = func_00117D20(temp_22, var_18);
            M2C_FIELD(arg0, u64 *, 0x18) = (u64) ((((M2C_FIELD(arg0, u64 *, 0x18) & ~0x3FFF) | (var_17 & 0x3FFF)) & 0xFFF03FFF) | ((temp_2 & 0x3F) << 0xE));
            func_00117BB0(temp_22, var_17, temp_2, var_18, var_20, temp_21);
            var_17 += func_00117D90(temp_22, var_18, var_20);
        }
        var_2 = var_17;
        if ((u8) M2C_FIELD(arg0, u8 *, 0x11) >= 2U) {
            temp_16 = arg0 + 0x30;
            if (var_17 != 0xFFFFFFFF) {
                M2C_FIELD(arg0, u64 *, 0x30) = 0U;
                M2C_FIELD(temp_16, u64 *, 8) = 0U;
            }
            var_23 = 1;
            var_21 = arg0 + M2C_FIELD(arg0, u16 *, 0xC);
            if ((s32) M2C_FIELD(arg0, u8 *, 0x11) > 1) {
                sp0 = -0x2E;
                sp4 = -0x3C;
                var_30 = 0;
                sp8 = 0xE;
                spC = -0x2E;
                sp10 = 0xE;
                sp14 = 0;
                do {
                    var_18 = (u16) ((s32) (var_18 + (var_18 >> 0x1F)) >> 1);
                    var_20 = (u16) ((s32) (var_20 + (var_20 >> 0x1F)) >> 1);
                    var_21 += M2C_FIELD((temp_16 + sp14), s32 *, 0x10);
                    if (var_17 == 0xFFFFFFFF) {
                        if (var_23 < 4) {
                            temp_2_2 = M2C_FIELD(arg0, u64 *, 0x30);
                            var_3 = temp_2_2 >> sp10;
                            var_2_2 = temp_2_2 >> var_30;
                        } else {
                            temp_2_3 = M2C_FIELD(temp_16, u64 *, 8);
                            var_3 = temp_2_3 >> spC;
                            var_2_2 = temp_2_3 >> sp4;
                        }
                        func_00117BB0(temp_22, (s64) ((var_2_2 & 0x3FFF) << 0x20) >> 0x20, (s64) ((var_3 & 0x3F) << 0x20) >> 0x20, var_18, var_20, var_21);
                    } else {
                        temp_7 = func_00117D20(temp_22, var_18);
                        temp_2_4 = var_17 << 0x20;
                        if (var_23 < 4) {
                            M2C_FIELD(arg0, u64 *, 0x30) = (u64) (M2C_FIELD(arg0, u64 *, 0x30) | ((temp_2_4 >> 0x20) << var_30) | (temp_7 << (s64) sp8));
                        } else {
                            M2C_FIELD(temp_16, u64 *, 8) = (u64) (M2C_FIELD(temp_16, u64 *, 8) | ((temp_2_4 >> 0x20) << (s64) sp4) | (temp_7 << (s64) sp0));
                        }
                        func_00117BB0(temp_22, var_17, temp_7, var_18, var_20, var_21);
                        var_17 += func_00117D90(temp_22, var_18, var_20);
                    }
                    var_23 += 1;
                    var_30 += 0x14;
                    sp0 += 0x14;
                    sp4 += 0x14;
                    sp8 += 0x14;
                    spC += 0x14;
                    sp10 += 0x14;
                    sp14 += 4;
                } while (var_23 < (s32) M2C_FIELD(arg0, u8 *, 0x11));
            }
            goto block_19;
        }
    } else {
block_19:
        var_2 = var_17;
    }
    return var_2;
}
