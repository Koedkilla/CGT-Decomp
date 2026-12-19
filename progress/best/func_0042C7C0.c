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

M2C_UNK func_0042E098(void **, void *, s32 *);      /* extern */
M2C_UNK func_0042E0F0(void **, void *, s32);        /* extern */
M2C_UNK func_004363A0(void **, M2C_UNK *, s32 *);   /* extern */
extern M2C_UNK D_0060DDA8;
extern s32 D_0060DE20;
extern s32 D_0060DE50;
extern M2C_UNK D_0060DF30;
extern M2C_UNK D_0060DF48;
extern s32 D_0060DF60;
extern s32 D_0060DF70;
extern s32 D_0060DF80;

s32 func_0042C7C0(void **arg0, s32 arg1, s32 *arg2) {
    M2C_UNK *var_5;
    s32 *var_17;
    s32 *var_6;
    s32 var_19;
    s32 var_2;
    void *temp_18;
    void *temp_20;

    var_6 = arg2;
    var_17 = var_6;
    if (arg0 != NULL) {
        temp_20 = *arg0;
        var_2 = 2;
        if (temp_20 != NULL) {
            var_2 = 0;
            if (M2C_FIELD(temp_20, s32 *, 0x108) == 0) {
                if (M2C_FIELD(temp_20, s32 *, 0x1F4) == 4) {
                    var_5 = &D_0060DDA8;
                    goto block_10;
                }
                if (arg1 < 0) {
                    var_5 = &D_0060DF30;
                    goto block_10;
                }
                temp_18 = temp_20 + 0x210;
                if (arg1 > 0) {
                    var_6 = &D_0060DF60;
                    if (var_17 == NULL) {
                        var_5 = &D_0060DF48;
block_10:
                        func_004363A0(arg0, var_5, var_6);
                        goto block_11;
                    }
                    goto block_13;
                }
block_13:
                var_19 = 0;
                func_0042E098(arg0, temp_18, &D_0060DF60);
                func_0042E098(arg0, temp_18, &D_0060DE20);
                func_0042E0F0(arg0, temp_18, M2C_FIELD(temp_20, s32 *, 0x1B4));
                func_0042E098(arg0, temp_18, &D_0060DF70);
                if (arg1 > 0) {
                    do {
                        func_0042E0F0(arg0, temp_18, *var_17);
                        if (var_19 < (arg1 - 1)) {
                            func_0042E098(arg0, temp_18, &D_0060DF80);
                        }
                        var_19 += 1;
                        var_17 += 4;
                    } while (var_19 < arg1);
                }
                func_0042E098(arg0, temp_20 + 0x210, &D_0060DE50);
                var_2 = 0;
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return var_2;
            }
        }
        return var_2;
    }
block_11:
    return 2;
}
