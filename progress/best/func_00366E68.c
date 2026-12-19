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

s32 func_00368B58(s32, M2C_UNK);                    /* extern */
extern s32 D_005622CC;

s32 func_00366E68(s32 arg1) {
    if (D_005622CC != 1) {
        return -1;
    }
    return func_00368B58((s32) ((arg1 > -1) ? arg1 : (arg1 + 0x7FF)) >> 0xB, 0) << 0xB;
}
