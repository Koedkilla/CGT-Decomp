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

void *func_0014EE88(M2C_UNK *, s32);                /* extern */
extern M2C_UNK D_00627098;

s32 func_001265C0(s32 arg0) {
    return ((u64) M2C_FIELD(M2C_FIELD(func_0014EE88(&D_00627098, arg0), void **, 0x10), u64 *, 0x238) >> 7) & 0xFF & 1;
}
