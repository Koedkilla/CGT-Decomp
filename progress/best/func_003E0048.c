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

s32 func_003E0048(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if (!(((u32) M2C_FIELD(arg0, u32 *, 0x30) >> 2) & 1)) {
        var_5 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2C) * 4)), s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0xC);
    }
    return var_5;
}
