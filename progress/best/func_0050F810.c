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

f32 func_0028DB60(s64);                             /* extern */

void func_0050F810(s32 arg0, void *arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, s64 arg_sp0, s64 arg_sp8) {
    if ((arg0 != 0) && (arg1 != NULL)) {
        M2C_FIELD(arg1, f32 *, 0x80) = func_0028DB60(arg2);
        M2C_FIELD(arg1, f32 *, 0x84) = func_0028DB60(arg3);
        M2C_FIELD(arg1, f32 *, 0x88) = func_0028DB60(arg4);
        M2C_FIELD(arg1, f32 *, 0x8C) = func_0028DB60(arg5);
        M2C_FIELD(arg1, f32 *, 0x90) = func_0028DB60(arg6);
        M2C_FIELD(arg1, f32 *, 0x94) = func_0028DB60(arg7);
        M2C_FIELD(arg1, f32 *, 0x98) = func_0028DB60(arg_sp0);
        M2C_FIELD(arg1, f32 *, 0x9C) = func_0028DB60(arg_sp8);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) | 4);
    }
}
