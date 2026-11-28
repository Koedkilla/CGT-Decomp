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

s32 func_00394A18(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_5;
    s32 temp_6;
    u16 temp_2_3;
    u16 temp_5_2;
    u32 temp_3;
    u32 var_5;
    void *temp_2_2;

    temp_3 = arg1 & 0xFFFF;
    temp_5 = temp_3 < (u16) M2C_FIELD(arg0, u16 *, 0xD6);
    if (temp_5 != 0) {
        if (temp_3 >= (u16) M2C_FIELD(arg0, u16 *, 0xD4)) {
            var_5 = temp_3;
            if (temp_5 != 0) {
                temp_6 = M2C_FIELD(arg0, u16 *, 0x100) != 0xFFFF;
                if ((s32) var_5 < (s32) M2C_FIELD(arg0, u16 *, 0xD6)) {
                    do {
                        temp_2 = var_5 * 2;
                        var_5 += 1;
                        temp_2_2 = temp_2 + M2C_FIELD(arg0, s32 *, 0xD0);
                        M2C_FIELD(temp_2_2, u16 *, 0) = (u16) M2C_FIELD(temp_2_2, u16 *, 2);
                    } while ((s32) var_5 < (s32) M2C_FIELD(arg0, u16 *, 0xD6));
                }
                temp_5_2 = M2C_FIELD(arg0, u16 *, 0xD4);
                temp_2_3 = M2C_FIELD(arg0, u16 *, 0xD6) - 1;
                M2C_FIELD(arg0, u16 *, 0xD6) = temp_2_3;
                if (temp_5_2 == (temp_2_3 & 0xFFFF)) {
                    M2C_FIELD(arg0, u16 *, 0xD4) = (u16) (temp_5_2 - 1);
                    if (temp_6 == 1) {
                        M2C_FIELD(arg0, u16 *, 0x106) = (u16) (M2C_FIELD(arg0, u16 *, 0x106) - 1);
                        goto block_11;
                    }
                } else {
block_11:
                    if (temp_6 == 1) {
                        M2C_FIELD(arg0, u16 *, 0x100) = (u16) (M2C_FIELD(arg0, u16 *, 0x100) - 1);
                    }
                }
                return 1;
            }
            return 0;
        }
        /* Duplicate return node #3. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
