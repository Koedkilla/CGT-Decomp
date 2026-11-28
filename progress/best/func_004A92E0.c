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

u32 func_004A9C40(void *);                          /* extern */
M2C_UNK func_004A9C78(void *);                      /* extern */
M2C_UNK func_004C71CC(s32, void *, u32);            /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */

u32 func_004A92E0(void *arg0, s32 arg1, u32 *arg2) {
    s32 temp_16;
    u32 temp_6;
    u32 var_18;
    u32 var_2;

    var_2 = 0;
    if (arg1 != 0) {
        if (*arg2 == 0) {
            return 0U;
        }
        func_004D5320(M2C_FIELD(arg0, s32 *, 0xA008));
        temp_6 = *arg2;
        var_18 = func_004A9C40(arg0);
        if (temp_6 < var_18) {
            var_18 = temp_6;
            goto block_9;
        }
        if (var_18 == 0) {
            func_004D5300(M2C_FIELD(arg0, s32 *, 0xA008));
            return 0U;
        }
block_9:
        if (var_18 < (u32) (0x5000 - M2C_FIELD(arg0, s32 *, 0xA034))) {
            func_004C71CC(arg1, M2C_FIELD(arg0, s32 *, 0xA034) + arg0 + 0x5000, var_18);
            M2C_FIELD(arg0, s32 *, 0xA034) = (s32) (M2C_FIELD(arg0, s32 *, 0xA034) + var_18);
        } else {
            temp_16 = var_18 - 0x5000;
            func_004C71CC(arg1, M2C_FIELD(arg0, s32 *, 0xA034) + arg0 + 0x5000, 0x5000 - M2C_FIELD(arg0, s32 *, 0xA034));
            func_004C71CC((arg1 + 0x5000) - M2C_FIELD(arg0, s32 *, 0xA034), arg0 + 0x5000, temp_16 + M2C_FIELD(arg0, s32 *, 0xA034));
            M2C_FIELD(arg0, s32 *, 0xA034) = (s32) (temp_16 + M2C_FIELD(arg0, s32 *, 0xA034));
        }
        func_004D5300(M2C_FIELD(arg0, s32 *, 0xA008));
        func_004A9C78(arg0);
        var_2 = var_18;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
