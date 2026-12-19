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

s32 func_003547E8(u8 *, u8 *, u8);                  /* extern */
extern void *D_0055CED8;
extern M2C_UNK func_002A4E50;

u8 **func_002A5740(u8 *arg0) {
    u8 **var_16;
    u8 **var_2;
    u8 *temp_4;
    u8 *var_5;
    u8 temp_2;
    void *var_17;

    var_17 = D_0055CED8;
    if (var_17 != NULL) {
loop_2:
        if (M2C_FIELD(var_17, s32 *, 0xC0) != &func_002A4E50) {
            var_16 = M2C_FIELD(var_17, u8 ***, 0xC);
            if (var_16 != NULL) {
                var_5 = *var_16;
loop_5:
                if (M2C_FIELD(var_5, u8 *, 1) == M2C_FIELD(arg0, u8 *, 1)) {
                    var_2 = var_16;
                    if (func_003547E8(arg0, var_5, M2C_FIELD(arg0, u8 *, 0)) != 0) {
                        if (M2C_FIELD(var_17, u16 *, 0x30) & 2) {
                            temp_4 = M2C_FIELD(var_16, u8 **, 4);
                            if (temp_4 != NULL) {
                                temp_2 = *temp_4;
                                if ((temp_2 != 0) && (func_003547E8(temp_4, arg0, temp_2) == 0)) {
                                    return var_16;
                                }
                            }
                        }
                        goto block_12;
                    }
                    /* Duplicate return node #17. Try simplifying control flow for better match */
                    return var_2;
                }
block_12:
                var_16 = M2C_FIELD(var_16, u8 ***, 0x10);
                if (var_16 != NULL) {
                    var_5 = *var_16;
                    goto loop_5;
                }
                goto block_15;
            }
        }
block_15:
        var_17 = M2C_FIELD(var_17, void **, 4);
        if (var_17 == NULL) {
            goto block_16;
        }
        goto loop_2;
    }
block_16:
    var_2 = NULL;
    return var_2;
}
