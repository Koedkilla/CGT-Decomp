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

M2C_UNK func_002B02D8();                            /* extern */

s32 func_002B0388(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x34) & 0x2000) {
        if (M2C_FIELD(arg0, s32 *, 0xB0) == arg1) {
            func_002B02D8();
        }
    }
    return 0;
}
