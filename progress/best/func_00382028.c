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

s32 func_00382028(void *arg2, s32 arg3) {
    s32 *sp0;
    s32 sp4;
    s32 *temp_3;

    temp_3 = M2C_FIELD(arg2, s32 **, 0x20);
    sp4 = 5;
    sp0 = temp_3;
    *temp_3 &= ~0x20;
    if ((arg3 == 0) || (arg3 == 1)) {
        return 0;
    }
    return 0x80003000;
}
