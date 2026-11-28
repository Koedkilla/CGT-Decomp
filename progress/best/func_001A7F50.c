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

s32 func_001A7190(s32, s64 *);                      /* extern */

void func_001A7F50(s32 *arg2, s64 arg4, s64 arg5, s64 arg6, s64 arg7) {
    s64 sp60;
    s64 sp68;
    s64 sp70;
    s64 sp78;

    sp60 = arg4;
    sp68 = arg5;
    sp70 = arg6;
    sp78 = arg7;
    *arg2 -= func_001A7190(*arg2, &sp60);
}
