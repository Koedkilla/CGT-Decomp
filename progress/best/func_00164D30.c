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

s32 func_00164D30(void *arg0, void *arg1) {
    u32 var_6;
    void **var_3;
    void **var_4;

    if (arg1 != NULL) {
        if (!(((u64) M2C_FIELD(arg1, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
            var_4 = arg0 + 0x8C4;
            var_6 = 0;
            var_3 = var_4;
loop_11:
            var_6 += 1;
            if (*var_3 != NULL) {
                var_3 += 4;
                var_4 += 4;
                if (var_6 >= 3U) {
                    /* Duplicate return node #13. Try simplifying control flow for better match */
                    return 0;
                }
                goto loop_11;
            }
            *var_4 = arg1;
            return 1;
        }
        if (M2C_FIELD(arg0, void **, 0x8D0) == NULL) {
            M2C_FIELD(arg0, void **, 0x8D0) = arg1;
            return 1;
        }
        return 0;
    }
    return 0;
}
