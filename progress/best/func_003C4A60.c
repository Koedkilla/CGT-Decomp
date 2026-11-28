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

void *func_003C1A50(void *, s32);                   /* extern */
M2C_UNK func_003C4598();                            /* extern */

void func_003C4A60(void *arg0, void **arg1, u16 *arg2) {
    u32 sp0;
    s32 sp4;
    s32 *temp_10;
    s32 *temp_2_4;
    s32 *var_4;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_3;
    s32 temp_5;
    s32 var_2;
    s32 var_7;
    u16 temp_4;
    u32 var_16;
    u32 var_6;
    void **var_2_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_8;

    func_003C4598();
    temp_4 = *arg2;
    var_2 = temp_4 < 0x18U;
    if (((temp_4 >= 0x15U) && (var_2 = temp_4 < 0x18U, (M2C_FIELD(arg0, s32 *, 0xC) == 7))) || (var_2 == 0)) {
        temp_2 = *arg1;
        temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
        sp0 = temp_3;
        *arg1 = temp_2 + 4;
        var_16 = 0;
        if (temp_3 != 0) {
            do {
                temp_2_2 = *arg1;
                sp4 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, M2C_UNK *, 0));
                *arg1 = temp_2_2 + 4;
                if (sp4 != 0) {
                    temp_8 = func_003C1A50(arg0 + 0x40, sp4);
                    temp_2_3 = var_16 * 4;
                    temp_2_4 = arg0 + 0x58 + temp_2_3;
                    temp_5 = *temp_2_4;
                    temp_10 = arg0 + 0x58;
                    if (temp_5 != 0) {
                        *temp_2_4 = 0;
                        var_7 = 0;
                        var_6 = 0;
                        var_4 = temp_10;
                        do {
                            temp_2_5 = *var_4;
                            var_6 += 1;
                            var_4 += 4;
                            var_7 = ((temp_2_5 ^ temp_5) == 0) ? 1 : var_7;
                        } while (var_6 < 2U);
                        var_2_2 = temp_10 + temp_2_3;
                        if (var_7 == 0) {
                            M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFF7FFFF);
                            goto block_11;
                        }
                    } else {
block_11:
                        var_2_2 = temp_10 + temp_2_3;
                    }
                    *var_2_2 = temp_8;
                    if (temp_8 != NULL) {
                        M2C_FIELD(temp_8, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_8, s32 *, 0x1C) & 0xFFF7FFFF) | 0x80000);
                    }
                }
                var_16 += 1;
            } while (var_16 < sp0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) & 0xFDFFFFFF) | 0x02000000);
}
