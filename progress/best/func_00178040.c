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

M2C_UNK func_0017ABF0(void *);                      /* extern */
M2C_UNK func_0017AE98(void *);                      /* extern */
M2C_UNK func_0017B3A8(void *);                      /* extern */
s32 func_0017B5F8(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_0017B718(void *);                      /* extern */
M2C_UNK func_0017B808(void *);                      /* extern */
M2C_UNK func_0017B850(void *);                      /* extern */

s32 func_00178040(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0xD10) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0xB8C) < M2C_FIELD(arg0, s32 *, 0xB94)) {
                func_0017B850(arg0);
            }
            if (M2C_FIELD(arg0, s32 *, 0xB8C) < M2C_FIELD(arg0, s32 *, 0xBF0)) {
                M2C_FIELD(arg0, s32 *, 0xD0C) = (s32) (M2C_FIELD(arg0, s32 *, 0xD0C) + func_0017B5F8(arg0, 1, 1));
                func_0017B718(arg0);
                goto block_17;
            }
            goto block_15;
        }
        if (M2C_FIELD(arg0, s32 *, 0xD0C) <= 0) {
            if (M2C_FIELD(arg0, s32 *, 0xB8C) < M2C_FIELD(arg0, s32 *, 0xBF0)) {
                func_0017B5F8(arg0, 0, 1);
                func_0017ABF0(arg0);
                func_0017B718(arg0);
                func_0017AE98(arg0);
                var_2 = 0;
                goto block_18;
            }
block_15:
            return 0;
        }
        func_0017B3A8(arg0);
        func_0017ABF0(arg0);
        func_0017B808(arg0);
block_17:
        func_0017AE98(arg0);
        var_2 = 1;
block_18:
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
