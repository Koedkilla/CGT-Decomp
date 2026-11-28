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

s32 func_00406EB0(s32);                             /* extern */

s32 func_002F63B0(void *arg0, u32 arg1) {
    if ((arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x2A4)) && (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x2AC) != 0)) {
        return func_00406EB0(M2C_FIELD(arg0, s32 *, 0x2A8) + (arg1 * 0x5D0));
    }
    return 0;
}
