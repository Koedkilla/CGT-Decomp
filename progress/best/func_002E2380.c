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

M2C_UNK func_002E2450(s32, s32);                    /* extern */
M2C_UNK func_002E2458(s32, s32);                    /* extern */
extern s32 D_0055F500;
extern s32 D_0055F504;
extern s32 D_0055F508;
extern s32 D_0055F50C;

void func_002E2380(s32 arg0, s32 arg1, s32 arg2, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    D_0055F500 = arg1;
    D_0055F50C = arg4;
    D_0055F504 = arg5;
    D_0055F508 = arg2;
    func_002E2450(arg0, arg6);
    func_002E2458(arg0, arg7);
}
