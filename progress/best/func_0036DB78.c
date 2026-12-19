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

u32 func_003700E0(M2C_UNK *);                       /* extern */
extern M2C_UNK D_006468E0;

s32 func_0036DB78(s64 *arg0) {
    s32 var_2;

    var_2 = 1;
    if (!(*arg0 & 8)) {
        if ((func_003700E0(&D_006468E0) >> 0x1F) != 1) {
            *arg0 |= 8;
            return 1;
        }
        var_2 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
