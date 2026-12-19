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

extern u32 D_00563EDC;

s32 func_003D6880(s8 *arg0) {
    s32 temp_6;
    s32 var_2;
    s8 var_5;

    var_5 = *arg0;
    temp_6 = var_5 & 0xFF;
    switch (D_00563EDC) {
    case 0:
        return 1;
    case 1:
        if ((u32) (var_5 - 0x61) >= 0x1AU) {
            var_2 = temp_6 + 0x20;
            if ((u32) (var_5 - 0x41) >= 0x1AU) {
block_5:
                if (((u32) (var_2 & 0xFF) >= 6U) && ((u32) ((temp_6 + 0x19) & 0xFF) >= 9U) && ((u32) ((temp_6 + 0xF) & 0xFF) >= 6U) && ((u32) ((temp_6 + 8) & 0xFF) >= 6U)) {
                case 8:
                    return 0;
                }
                /* Duplicate return node #2. Try simplifying control flow for better match */
                return 1;
            }
        }
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return 1;
    case 2:
        return (u32) (var_5 - 0x30) < 0xAU;
    case 3:
        if (((u32) (var_5 - 0x30) >= 0xAU) && ((u32) (var_5 - 0x61) >= 0x1AU) && ((u32) (var_5 - 0x41) >= 0x1AU)) {
            var_2 = temp_6 + 0x20;
            if (var_5 != 0x20) {
                goto block_5;
            }
        }
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return 1;
    case 9:
        if ((u32) (var_5 - 0x41) < 0x1AU) {
            var_5 += 0x20;
            *arg0 = var_5;
        }
        if (((u32) (var_5 - 0x30) >= 0xAU) && ((u32) (var_5 - 0x61) >= 0x1AU) && (var_5 != 0x20) && (var_5 != 0x28) && (var_5 != 0x29) && (var_5 != 0x2D)) {
            var_2 = temp_6 + 0x20;
            if (var_5 != 0x5F) {
                goto block_5;
            }
        }
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return 1;
    case 4:
        return (u32) (var_5 - 0x61) < 0x1AU;
    case 6:
        if ((u32) (var_5 - 0x41) < 0x1AU) {
            var_5 += 0x20;
            *arg0 = var_5;
        }
        if (((u32) (var_5 - 0x30) >= 0xAU) && ((u32) (var_5 - 0x61) >= 0x1AU)) {
            var_2 = temp_6 + 0x20;
            if (var_5 != 0x20) {
                goto block_5;
            }
        }
        /* Duplicate return node #2. Try simplifying control flow for better match */
        return 1;
    default:
        return 1;
    }
}
