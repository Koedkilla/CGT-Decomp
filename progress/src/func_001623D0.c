/* identical to func_0013B020 (matched), with its names changed by decomp.wtf */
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

M2C_UNK func_00162250(void *);                      /* extern */
M2C_UNK func_00162450(void *);                      /* extern */
M2C_UNK func_0019C734(s32, s32, s32);               /* extern */

void func_001623D0(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_4;

    temp_4 = (arg1 * 4) + M2C_FIELD(arg0, s32 *, 0);
    func_0019C734(temp_4, temp_4 + 4, ((M2C_FIELD(arg0, s32 *, 0xC) - arg1) - 1) * 4);
    temp_3 = M2C_FIELD(arg0, s32 *, 0xC) - 1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_3;
    if (temp_3 == 0) {
        func_00162450(arg0);
        return;
    }
    func_00162250(arg0);
}
