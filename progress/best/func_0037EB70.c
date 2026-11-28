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

s32 func_0037EB70(void *arg1, void *arg2) {
    s32 var_2;

    if (M2C_FIELD(arg1, s32 *, 0xA8) == 0) {
        if (M2C_FIELD(arg2, s32 *, 0xA8) != 0) {
            goto block_7;
        }
        if ((M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0x9C)) != M2C_UNALIGNED32(M2C_FIELD(arg2, M2C_UNK *, 0x9C))) || (var_2 = 1, (M2C_FIELD(arg1, u16 *, 0xA4) != M2C_FIELD(arg2, u16 *, 0xA4)))) {
            return 0;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_2;
    }
block_7:
    var_2 = M2C_FIELD(arg1, s32 *, 0xA8) == M2C_FIELD(arg2, s32 *, 0xA8);
    return var_2;
}
