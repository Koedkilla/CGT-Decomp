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

s32 func_004A9C00(void *);                          /* extern */
M2C_UNK func_004A9C78(void *);                      /* extern */
M2C_UNK func_004C71CC(void *, s32, u32);            /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */

u32 func_004A9138(void *arg0, s32 arg1, u32 *arg2) {
    s32 temp_16;
    u32 temp_19;
    u32 var_2;

    var_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xA018) != 0) {
        var_2 = 0;
        if (*arg2 != 0) {
            func_004D5320(M2C_FIELD(arg0, s32 *, 0xA004));
            temp_19 = *arg2;
            if (temp_19 >= (u32) (0x5000 - func_004A9C00(arg0))) {
                M2C_FIELD(arg0, s32 *, 0xA028) = 0;
                M2C_FIELD(arg0, s32 *, 0xA02C) = 0;
                func_004D5300(M2C_FIELD(arg0, s32 *, 0xA004));
                func_004A9C78(arg0);
                return 0U;
            }
            if ((u32) (M2C_FIELD(arg0, s32 *, 0xA028) + temp_19) < 0x5000U) {
                func_004C71CC(arg0 + M2C_FIELD(arg0, s32 *, 0xA028), arg1, temp_19);
                M2C_FIELD(arg0, s32 *, 0xA028) = (s32) (M2C_FIELD(arg0, s32 *, 0xA028) + temp_19);
            } else {
                temp_16 = temp_19 - 0x5000;
                func_004C71CC(arg0 + M2C_FIELD(arg0, s32 *, 0xA028), arg1, 0x5000 - M2C_FIELD(arg0, s32 *, 0xA028));
                func_004C71CC(arg0, (arg1 + 0x5000) - M2C_FIELD(arg0, s32 *, 0xA028), temp_16 + M2C_FIELD(arg0, s32 *, 0xA028));
                M2C_FIELD(arg0, s32 *, 0xA028) = (s32) (temp_16 + M2C_FIELD(arg0, s32 *, 0xA028));
            }
            func_004D5300(M2C_FIELD(arg0, s32 *, 0xA004));
            func_004A9C78(arg0);
            var_2 = temp_19;
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return var_2;
        }
    }
    return var_2;
}
