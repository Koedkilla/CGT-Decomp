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

void *func_003192A0(s32, s32);                      /* extern */
s32 ovl_netgui_a_func_00196E28(s32);                /* extern */

s32 func_00106390(s32 arg0) {
    s32 var_17;
    s32 var_2;
    u32 var_18;
    void *temp_4;
    void *var_16;

    var_18 = 0;
    if (D_00628730.unkC != 0) {
loop_2:
        if (var_18 >= (u32) D_00628730.unkC) {
            var_16 = NULL;
            var_17 = 0;
        } else {
            temp_4 = M2C_FIELD(&D_00628730, s32 *, 0x10) + (var_18 * 8);
            var_17 = M2C_FIELD(temp_4, s32 *, 4);
            var_16 = M2C_FIELD(temp_4, void **, 0);
        }
        if (var_17 != 0) {
loop_7:
            if (M2C_FIELD(var_16, s32 *, 4) == 0) {
                var_17 -= 1;
                goto block_16;
            }
            if (ovl_netgui_a_func_00196E28(M2C_FIELD(var_16, s32 *, 0)) != 0) {
                var_17 -= 1;
                goto block_16;
            }
            var_2 = 1;
            if (arg0 == 0) {
                var_17 -= 1;
                if (M2C_FIELD(func_003192A0(D_0055F9C0, M2C_FIELD(var_16, s32 *, 0)), s32 *, 0x970) == 0) {
                    return 1;
                }
block_16:
                var_16 += 8;
                if (var_17 == 0) {
                    goto block_17;
                }
                goto loop_7;
            }
            /* Duplicate return node #19. Try simplifying control flow for better match */
            return var_2;
        }
block_17:
        var_18 += 1;
        if (var_18 >= (u32) D_00628730.unkC) {
            goto block_18;
        }
        goto loop_2;
    }
block_18:
    var_2 = 0;
    return var_2;
}
