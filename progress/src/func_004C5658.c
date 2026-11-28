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

s32 func_004C5418(s32);                             /* extern */
M2C_UNK func_004C71CC(s32, s32, s32);               /* extern */

s32 func_004C5658(s32 arg0, s32 arg1) {
    s32 temp_18;

    temp_18 = func_004C5418(arg1) + 1;
    func_004C71CC(arg0 + (func_004C5418(arg0) * 2), arg1, temp_18 * 2);
    return arg0;
}
