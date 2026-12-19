/* identical to func_00346D30 in SLUS-21045 VN (matched), with its names changed by decompdecomp */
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

M2C_UNK func_00118B80(s32);                         /* extern */
M2C_UNK D_00118B90();                            /* extern */
M2C_UNK func_0019D688();                            /* extern */

void func_00118CB8(s32 arg0) {
    D_00118B90();
    func_0019D688();
    func_00118B80(arg0);
}
