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

extern u32 D_00636568;

s32 func_00410AA0(void *arg0, s32 arg1) {
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    u32 temp_5;

    temp_5 = arg1 & 0xFF;
    if (D_00636568 == 0xFFFFFFFF) {
        if ((u8) M2C_FIELD(arg0, u8 *, 0xA1) >= temp_5) {
            var_2 = 0;
            if ((u8) M2C_FIELD(arg0, u8 *, 4) >= temp_5) {
                goto block_7;
            }
            goto block_8;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 0;
    }
    if ((u32) D_00636568 >= 0xA1U) {
        if ((u8) M2C_FIELD(arg0, u8 *, 0xA1) >= temp_5) {
            var_2 = 0;
            if ((u8) M2C_FIELD(arg0, u8 *, 4) >= temp_5) {
block_7:
                var_2 = ((s32) M2C_FIELD(((temp_5 * 0x150) + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) >> 1) & 1;
            }
block_8:
            if (var_2 != 0) {
                goto block_12;
            }
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return 0;
        }
        return 0;
    }
block_12:
    var_3 = 0;
    if (M2C_FIELD(arg0, u8 *, 0xA1) >= temp_5) {
        if ((u8) M2C_FIELD(arg0, u8 *, 4) >= temp_5) {
            var_2_2 = ((s32) M2C_FIELD(((temp_5 * 0x150) + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) >> 1) & 1;
        } else {
            var_2_2 = 0;
        }
        var_3 = var_2_2;
    }
    return var_3;
}
