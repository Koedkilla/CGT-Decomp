/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

s32 func_004B33B0(s32, u32 *);                      /* extern */
u32 *func_004B51F0();                               /* extern */

s32 func_004B59B0(s32 arg0, u32 *arg1) {
    if ((u32) *arg1 >= (u32) *func_004B51F0()) {
        return 0;
    }
    return func_004B33B0(arg0 + 0xF0, arg1);
}
