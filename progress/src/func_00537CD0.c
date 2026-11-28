/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

extern u16 D_00583190;
extern u16 D_00583192;
extern M2C_UNK D_00583198;
extern M2C_UNK D_00583998;

s32 func_00537CD0(u16 *arg0, u16 *arg1, M2C_UNK **arg2, M2C_UNK **arg3) {
    *arg0 = D_00583190;
    *arg1 = D_00583192;
    *arg2 = &D_00583198;
    *arg3 = &D_00583998;
    return 0;
}
