/* identical to func_0016DF30 (matched), with its names changed by decomp.wtf */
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

M2C_UNK func_00187368();                            /* extern */
M2C_UNK func_00187508(s32);                         /* extern */
M2C_UNK func_00187790(s32);                         /* extern */

void func_00187338(s32 arg0) {
    func_00187368();
    func_00187508(arg0);
    func_00187790(arg0);
}
