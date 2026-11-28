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

M2C_UNK func_002E6C08(s32, s32, s32, s32);          /* extern */
extern s32 D_0055F980;

s32 func_0019AF28(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg0 != 0) && (arg1 != 0)) {
        func_002E6C08(D_0055F980, arg0, arg1, arg2);
        return 1;
    }
    return 0;
}
