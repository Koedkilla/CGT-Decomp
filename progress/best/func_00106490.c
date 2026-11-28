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

s32 func_00106490(s32 arg0) {
    s32 var_16;
    s32 var_18;
    u32 var_3;
    void *temp_4;
    void *var_17;

    var_3 = 0;
    var_16 = 0;
    if (D_00628730.unkC != 0) {
        do {
            if (var_3 >= (u32) D_00628730.unkC) {
                var_17 = NULL;
                var_18 = 0;
            } else {
                temp_4 = M2C_FIELD(&D_00628730, s32 *, 0x10) + (var_3 * 8);
                var_18 = M2C_FIELD(temp_4, s32 *, 4);
                var_17 = M2C_FIELD(temp_4, void **, 0);
            }
            if (var_18 != 0) {
                do {
                    if ((M2C_FIELD(var_17, s32 *, 4) != 0) && (ovl_netgui_a_func_00196E28(M2C_FIELD(var_17, s32 *, 0)) == 0)) {
                        if (arg0 != 0) {
                            var_16 += 1;
                        } else {
                            var_16 = (M2C_FIELD(func_003192A0(D_0055F9C0, M2C_FIELD(var_17, s32 *, 0)), s32 *, 0x970) == 0) ? (var_16 + 1) : var_16;
                        }
                    }
                    var_18 -= 1;
                    var_17 += 8;
                } while (var_18 != 0);
            }
            var_3 += 1;
        } while (var_3 < (u32) D_00628730.unkC);
    }
    return var_16;
}
