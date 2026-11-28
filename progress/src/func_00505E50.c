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

s32 func_00505E50(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, void **arg4) {
    s32 var_9;

    var_9 = 0;
    if ((arg0 != 0) && (arg1 != NULL) && (M2C_FIELD(arg1, s32 *, 8) & 0x10)) {
        if (M2C_FIELD(arg1, u8 *, 0x19) == 3) {
            if (arg2 != NULL) {
                var_9 = 0x10;
                *arg2 = M2C_FIELD(arg1, s32 *, 0x4C);
            }
            if (arg4 != NULL) {
                *arg4 = arg1 + 0x50;
            }
        } else {
            if (arg4 != NULL) {
                var_9 = 0x10;
                *arg4 = arg1 + 0x50;
            }
            if (arg2 != NULL) {
                *arg2 = 0;
            }
        }
        if (arg3 != NULL) {
            var_9 |= 0x10;
            *arg3 = (s32) M2C_FIELD(arg1, u16 *, 0x16);
        }
    }
    return var_9;
}
