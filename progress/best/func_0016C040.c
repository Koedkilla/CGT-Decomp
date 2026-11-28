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

s64 func_0016C040(s32 arg0) {
    s32 temp_3;
    s32 temp_5;
    s64 var_5;
    u32 temp_4;
    u32 var_5_2;
    u64 temp_4_2;
    u64 var_3;

    temp_5 = arg0 >> 8;
    temp_3 = arg0 & 0xFF;
    temp_4 = temp_5 - 0x81;
    if (temp_4 < 0x1FU) {
        var_5_2 = temp_4;
        goto block_4;
    }
    var_5_2 = temp_5 - 0xC1;
    if ((u32) (temp_5 - 0xE0) >= 0x10U) {
        /* Duplicate return node #3. Try simplifying control flow for better match */
        return -1;
    }
block_4:
    temp_4_2 = temp_3 - 0x40;
    var_5 = var_5_2 * 2;
    if (temp_4_2 < 0x3FU) {
        var_3 = temp_4_2;
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return (s64) ((((u64) (var_5 << 0x20) >> 0x18) + ((u64) (var_3 << 0x20) >> 0x20) + 0x2121) << 0x20) >> 0x20;
    }
    if ((u32) (temp_3 - 0x80) >= 0x1FU) {
        var_3 = temp_3 - 0x9F;
        var_5 += 1;
        if (var_3 < 0x5EU) {
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return (s64) ((((u64) (var_5 << 0x20) >> 0x18) + ((u64) (var_3 << 0x20) >> 0x20) + 0x2121) << 0x20) >> 0x20;
        }
        return -1;
    }
    var_3 = temp_3 - 0x41;
    return (s64) ((((u64) (var_5 << 0x20) >> 0x18) + ((u64) (var_3 << 0x20) >> 0x20) + 0x2121) << 0x20) >> 0x20;
}
