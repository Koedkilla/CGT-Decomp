/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0026C6E0(s32, s32, s32, s32);          /* extern */
s32 func_00320F50(s32, s32);                        /* extern */
extern s32 D_005520AC;
extern s32 D_00556210;

void func_0026C0F8(s32 arg0, s32 arg1, s32 arg2) {
    func_0026C6E0(D_00556210, func_00320F50(D_005520AC, arg0), arg1, arg2);
}
