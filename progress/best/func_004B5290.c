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

f32 func_004B3900(s32);                             /* extern */
extern f32 D_00616D8C;

f32 func_004B5290(s32 arg0) {
    if (func_004B3900(arg0 + 0xF0) != D_00616D8C) {
        M2C_ERROR(/* unknown instruction: c1 0x44 */);
    }
    return D_00616D8C;
}
