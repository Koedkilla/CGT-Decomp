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

s32 func_00181698();                                /* extern */
s32 func_001818B0();                                /* extern */
M2C_UNK func_00284498(s32);                         /* extern */
M2C_UNK func_002855A0(s32);                         /* extern */
M2C_UNK func_00285818(s32);                         /* extern */
M2C_UNK func_003CBA80();                            /* extern */

void func_00285C28(s32 arg0) {
    func_003CBA80();
    func_002855A0(arg0);
    if ((func_00181698() != 0) && (func_001818B0() != 0)) {
        func_00284498(arg0);
    }
    func_00285818(arg0);
}
