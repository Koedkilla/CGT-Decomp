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

s32 func_0036F110(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        if (arg1 == NULL) {
            return 0;
        }
        goto block_4;
    }
    if (arg1 != NULL) {
block_4:
        if (arg0 != NULL) {
            if (M2C_FIELD(arg0, s32 *, 4) == M2C_FIELD(arg1, s32 *, 4)) {
                return M2C_FIELD(arg0, u16 *, 2) == M2C_FIELD(arg1, u16 *, 2);
            }
            return 0;
        }
        return 0;
    }
    return 1;
}
