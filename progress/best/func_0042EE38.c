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

M2C_UNK gs_gp_0042ec18(void **, void *);            /* extern */

s32 func_0042EE38(void **arg0, s32 arg1) {
    s32 var_19;
    s32 var_2;
    void *temp_16;
    void *temp_17;
    void *temp_17_2;
    void *temp_18;
    void *var_18;
    void *var_20;
    void *var_4;
    void *var_4_2;
    void *var_5;

    temp_16 = *arg0;
    if (arg1 != 0) {
        var_18 = M2C_FIELD(temp_16, void **, 0x454);
        var_20 = NULL;
        var_19 = M2C_FIELD(temp_16, s32 *, 0x458);
        M2C_FIELD(temp_16, void **, 0x454) = NULL;
        var_4 = var_18;
        M2C_FIELD(temp_16, s32 *, 0x458) = 0;
        if (var_4 != NULL) {
            var_2 = M2C_FIELD(var_4, s32 *, 0x10);
loop_3:
            temp_17 = M2C_FIELD(var_4, void **, 0x14);
            if (var_2 != arg1) {
                if (M2C_FIELD(var_4, s32 *, 0xC) != 1) {
                    var_20 = var_4;
                } else {
                    goto block_7;
                }
            } else {
block_7:
                if (var_20 == NULL) {
                    var_18 = temp_17;
                } else {
                    M2C_FIELD(var_20, void **, 0x14) = temp_17;
                }
                var_19 = (s32) (((var_19 ^ (s32) var_4) == 0) ? var_20 : (void *) var_19);
                gs_gp_0042ec18(arg0, var_4);
            }
            var_4 = temp_17;
            if (var_4 != NULL) {
                var_2 = M2C_FIELD(var_4, s32 *, 0x10);
                goto loop_3;
            }
        }
        if (M2C_FIELD(temp_16, void **, 0x454) != NULL) {
            M2C_FIELD(M2C_FIELD(temp_16, s32 *, 0x458), void **, 0x14) = var_18;
            M2C_FIELD(temp_16, s32 *, 0x458) = var_19;
        } else {
            M2C_FIELD(temp_16, s32 *, 0x458) = var_19;
            M2C_FIELD(temp_16, void **, 0x454) = var_18;
        }
    } else {
loop_23:
        if (M2C_FIELD(temp_16, void **, 0x454) != NULL) {
            temp_18 = M2C_FIELD(temp_16, void **, 0x454);
            M2C_FIELD(temp_16, void **, 0x454) = NULL;
            var_4_2 = temp_18;
            M2C_FIELD(temp_16, s32 *, 0x458) = 0;
            if (var_4_2 != NULL) {
                var_5 = var_4_2;
                do {
                    temp_17_2 = M2C_FIELD(var_4_2, void **, 0x14);
                    gs_gp_0042ec18(arg0, var_5);
                    var_4_2 = temp_17_2;
                    var_5 = var_4_2;
                } while (var_4_2 != NULL);
            }
            goto loop_23;
        }
    }
    return 0;
}
