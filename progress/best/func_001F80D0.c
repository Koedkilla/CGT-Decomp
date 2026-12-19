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

extern s32 D_005544B8;

s32 func_001F80D0(void *arg0, void *arg1) {
    s32 var_3;
    void *temp_4;

    if (M2C_FIELD(arg0, s32 *, 0x720) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x248) & 0x80) {
            var_3 = D_005544B8 | 1;
        } else {
            var_3 = D_005544B8;
        }
        if ((var_3 != 0) != 1) {
            temp_4 = M2C_FIELD(arg0, void **, 0xA24);
            if (temp_4 != NULL) {
                if (temp_4 != arg1) {
                    return (M2C_FIELD(arg1, s32 *, 0x30) >= M2C_FIELD(temp_4, s32 *, 0x30)) ? 1 : 0;
                }
                /* Duplicate return node #9. Try simplifying control flow for better match */
                return 0;
            }
            return 1;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
