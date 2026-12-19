/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_005131B8();                            /* extern */
s32 func_00513220(s32);                             /* extern */
extern s32 D_00832500;

s32 func_005132E8(s32 arg0) {
    if (D_00832500 != 0) {
        func_005131B8();
        D_00832500 = 0;
    }
    if (func_00513220(arg0) != 0) {
        D_00832500 = 1;
        return 1;
    }
    return 0;
}
