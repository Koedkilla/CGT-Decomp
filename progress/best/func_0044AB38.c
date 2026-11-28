/* machine draft (m2c), tried by autopilot */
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

s64 func_00297598(s32, s32, s32, M2C_UNK);          /* extern */
s32 func_0042B328(s32);                             /* extern */
M2C_UNK func_00448EC8(void *);                      /* extern */
s32 func_00449FE0(void *);                          /* extern */
s32 func_0044A970(void *);                          /* extern */
M2C_UNK func_0045CA40(void *, s32, s32);            /* extern */

s32 func_0044AB38(void *arg0) {
    s32 temp_17;
    s32 temp_6_2;
    s32 var_18;
    s32 var_2;
    s64 temp_6;

    if (func_0042B328(M2C_FIELD(arg0, s32 *, 0x4A8)) != 0) {
        temp_17 = M2C_FIELD(arg0, s32 *, 0x78);
        temp_6 = (s64) (func_00297598(M2C_FIELD(arg0, s32 *, 0x4A8), M2C_FIELD(arg0, s32 *, 0x74) + temp_17, 0x1000 - temp_17, 0) << 0x20) >> 0x20;
        if ((u32) (temp_6 + 1) >= 2U) {
            var_18 = 0;
            temp_6_2 = M2C_FIELD(arg0, s32 *, 0x78) + temp_6;
            M2C_FIELD(arg0, s32 *, 0x78) = temp_6_2;
            if ((M2C_FIELD(arg0, s32 *, 0) == 2) || (M2C_FIELD(arg0, s32 *, 0x5C0) != 0)) {
                func_0045CA40(arg0 + 0x4B4, M2C_FIELD(arg0, s32 *, 0x74) + temp_17, temp_6_2 - temp_17);
            }
            if (M2C_FIELD(arg0, s32 *, 0) == 3) {
                var_18 = func_00449FE0(arg0);
            }
            var_2 = var_18;
            if (var_18 == 0) {
                var_2 = 0;
                if (M2C_FIELD(arg0, s32 *, 0) == 2) {
                    var_2 = 0;
                    if (M2C_FIELD(arg0, s32 *, 0x78) > 0) {
                        return func_0044A970(arg0);
                    }
                }
            }
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return var_2;
        }
        func_00448EC8(arg0);
        return 3;
    }
    var_2 = 0;
    return var_2;
}
