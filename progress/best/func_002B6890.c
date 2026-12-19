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

s32 func_0029DFD0(M2C_UNK);                         /* extern */
extern s32 D_0055D1BC;

s32 func_002B6890(s32 arg0, void *arg1) {
    s32 sp0;
    s32 var_2;
    void **var_5;
    void *var_2_2;

    sp0 = arg0;
    var_2 = 1;
    if (sp0 != func_0029DFD0(0xFFFFFFFF)) {
        var_2 = 1;
        if (sp0 != func_0029DFD0(0)) {
            var_2 = 0;
            if (M2C_FIELD(arg1, u16 *, 0x30) & 2) {
                var_5 = M2C_FIELD(arg1, void ***, 0xC);
                if (var_5 != NULL) {
                    var_2_2 = *var_5;
loop_5:
                    if (M2C_FIELD(var_2_2, u8 *, 1) != 2) {
                        var_5 = M2C_FIELD(var_5, void ***, 0x10);
                        goto block_21;
                    }
                    if (sp0 == M2C_FIELD(var_5, s32 *, 0x60)) {
                        var_5 = M2C_FIELD(var_5, void ***, 0x10);
                        goto block_21;
                    }
                    var_2 = 1;
                    if (sp0 != M2C_FIELD(var_5, s32 *, 0x70)) {
                        var_2 = 1;
                        if (sp0 != M2C_FIELD(var_5, s32 *, 0x48)) {
                            if (D_0055D1BC == 0) {
                                var_5 = M2C_FIELD(var_5, void ***, 0x10);
                                goto block_21;
                            }
                            var_2 = 1;
                            if (sp0 != M2C_FIELD(var_5, s32 *, 0x40)) {
                                if (sp0 != M2C_FIELD(var_5, s32 *, 0x38)) {
                                    var_5 = M2C_FIELD(var_5, void ***, 0x10);
block_21:
                                    if (var_5 != NULL) {
                                        var_2_2 = *var_5;
                                        goto loop_5;
                                    }
                                    goto block_24;
                                }
                                return 1;
                            }
                            /* Duplicate return node #25. Try simplifying control flow for better match */
                            return var_2;
                        }
                    }
                    /* Duplicate return node #25. Try simplifying control flow for better match */
                    return var_2;
                }
block_24:
                var_2 = 0;
                /* Duplicate return node #25. Try simplifying control flow for better match */
                return var_2;
            }
        }
    }
    return var_2;
}
