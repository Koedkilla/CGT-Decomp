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

M2C_UNK func_00400F78(s32, M2C_UNK *, s32, s32, s32); /* extern */
M2C_UNK func_004C5510(M2C_UNK *, s32);              /* extern */
u32 func_004C7960(s32);                             /* extern */
extern M2C_UNK D_0083BB80;

void func_00400EE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((arg1 != 0) && (func_004C7960(arg1) < 0x1001U)) {
        func_004C5510(&D_0083BB80, arg1);
        func_00400F78(arg0, &D_0083BB80, arg2, arg3, arg4);
    }
}
