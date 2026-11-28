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

M2C_UNK func_00152588();                            /* extern */
s32 func_001529D0();                                /* extern */
s32 func_001529E0(s32);                             /* extern */
M2C_UNK func_001915B8(s32);                         /* extern */

void func_001919E8(s32 arg0) {
    if (func_001529E0(func_001529D0()) == 0) {
        func_00152588();
        func_001915B8(arg0);
    }
}
