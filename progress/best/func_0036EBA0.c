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

M2C_UNK func_0036E120(void *, s32);                 /* extern */
M2C_UNK func_0036ECB8(void *, s32, void *, u16 *);  /* extern */
M2C_UNK func_0036ED50(void *, s32, void *, u16 *, s32, s32, s32); /* extern */
M2C_UNK func_0036EF18(void *, s32, void *, u16 *, s32, s32, s32); /* extern */
s32 func_0036F110(s32, s32);                        /* extern */
s32 func_0036F170(void *);                          /* extern */

void func_0036EBA0(void *arg0, s32 arg1, void *arg2, u16 *arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(arg2, u16 *, 4) = (u16) *arg3;
    func_0036E120(arg2, (s32) *arg3);
    if (!(M2C_FIELD(arg0, s64 *, 0) & 2)) {
        goto block_7;
    }
    if (func_0036F110(arg1, func_0036F170(arg0)) != 1) {
block_7:
        if (M2C_FIELD(arg0, s32 *, 4) != 1) {
            func_0036EF18(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
            return;
        }
        func_0036ED50(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
        return;
    }
    func_0036ECB8(arg0, arg1, arg2, arg3);
}
