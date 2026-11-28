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

M2C_UNK func_00105CD0(s32, s32);                    /* extern */
M2C_UNK func_00105D18(s32);                         /* extern */
M2C_UNK func_00105D88(f32);                         /* extern */
s32 func_00105FA8(u8 *, void *, M2C_UNK);           /* extern */
M2C_UNK func_0011CB40(void *, s32);                 /* extern */
s32 func_0011CB60(void *);                          /* extern */
M2C_UNK ovl_netgui_a_func_0011CC10(void *, M2C_UNK); /* extern */
extern M2C_UNK D_006236B0;
extern M2C_UNK func_0037FF10;

void *func_001003A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, f32 fparg0) {
    s32 temp_3;
    s32 var_4;
    u8 *temp_18;
    u8 *var_20;
    u8 var_22;
    void *var_17;

    var_20 = NULL;
    var_22 = 0;
    if (arg5 != NULL) {
        if (*arg5 != 0) {
            if (M2C_FIELD(&D_006236B0, f32 *, 0x18) != fparg0) {
                func_00105D88(fparg0);
                M2C_FIELD(&D_006236B0, f32 *, 0x18) = fparg0;
            }
            var_4 = arg0 >> 4;
            if (M2C_FIELD(&D_006236B0, s32 *, 0x1C) != arg2) {
                func_00105D18(arg2 >> 4);
                M2C_FIELD(&D_006236B0, s32 *, 0x1C) = arg2;
                var_4 = arg0 >> 4;
            }
            func_00105CD0(var_4, (s32) (arg1 - 0x20) >> 4);
            temp_18 = (arg3 != 0) ? (arg5 + arg3) : arg5;
            if ((u32) (arg4 + 0x80000002) >= 2U) {
                var_17 = &func_0037FF10 + 0xF0;
                if (arg4 != 0) {
                    var_20 = temp_18 + arg4;
                    if (var_20 != NULL) {
                        var_22 = *var_20;
                        *var_20 = 0;
                        goto block_10;
                    }
                }
            } else {
block_10:
                var_17 = &func_0037FF10 + 0xF0;
            }
            func_0011CB40(var_17, M2C_FIELD(&D_006236B0, s32 *, 0x14));
            temp_3 = func_00105FA8(temp_18, var_17, 0x300000);
            if (arg4 != 0) {
                if (var_22 != 0) {
                    if (var_20 != NULL) {
                        *var_20 = var_22;
                    }
                }
            }
            if (temp_3 != -1) {
                ovl_netgui_a_func_0011CC10(var_17, 0);
                M2C_FIELD(&D_006236B0, s32 *, 0x14) = func_0011CB60(var_17);
                return var_17;
            }
            goto block_20;
        }
block_20:
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}
