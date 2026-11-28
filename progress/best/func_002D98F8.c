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

M2C_UNK func_002D9A38(s32, s32, s32, s32, s32, s32, s32); /* extern */

void func_002D98F8(void *arg0, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0) {
    if ((((u16) M2C_FIELD(arg0, u16 *, 0) >> 8) & 1) == 1) {
        func_002D9A38(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x1F4), arg4, arg5, arg6, arg7, arg_sp0);
        return;
    }
    func_002D9A38(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x1F4), arg4, arg5, arg6, 0, arg_sp0);
}
