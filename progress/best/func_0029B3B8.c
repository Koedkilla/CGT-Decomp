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

s32 func_0029B3B8(void *arg0) {
    s8 *var_4;
    s8 var_2;
    s8 var_3;
    s8 var_5;
    u32 var_2_2;

    var_3 = M2C_FIELD(arg0, s8 *, 0);
    var_2 = 0x2E;
    var_4 = arg0 + 1;
    if (var_3 != 0) {
        var_5 = M2C_FIELD(arg0, s8 *, 1);
loop_2:
        var_4 += 1;
        if (var_3 != 0x2E) {
            if (var_2 == 0x2E) {
                goto block_4;
            }
            var_2_2 = var_3 - 0x41;
            if (var_5 != 0x2E) {
                if (var_5 != 0) {
                    var_2 = var_3;
                    if (var_2_2 >= 0x1AU) {
                        var_2 = var_3;
                        if ((u32) (var_3 - 0x61) >= 0x1AU) {
                            var_2 = var_3;
                            if ((u32) (var_3 - 0x30) >= 0xAU) {
                                if (var_3 == 0x2D) {
                                    goto block_15;
                                }
                                /* Duplicate return node #8. Try simplifying control flow for better match */
                                return 0;
                            }
                        }
                    }
                    goto block_16;
                }
block_4:
                var_2_2 = var_3 - 0x41;
                goto block_5;
            }
block_5:
            var_2 = var_3;
            if (var_2_2 >= 0x1AU) {
                var_2 = var_3;
                if ((u32) (var_3 - 0x61) >= 0x1AU) {
                    var_2 = var_3;
                    if ((u32) (var_3 - 0x30) >= 0xAU) {
                        return 0;
                    }
                }
            }
            goto block_16;
        }
block_15:
        var_2 = var_3;
block_16:
        var_3 = var_5;
        if (var_3 != 0) {
            var_5 = *var_4;
            goto loop_2;
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
