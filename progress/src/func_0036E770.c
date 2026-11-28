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

M2C_UNK func_0036E7B0();                            /* extern */
M2C_UNK func_0036E910(s32);                         /* extern */
M2C_UNK func_0036EA20(s32);                         /* extern */
extern s32 D_00562368;

void func_0036E770(s32 arg0) {
    func_0036E7B0();
    func_0036E910(arg0);
    func_0036EA20(arg0);
    D_00562368 = arg0;
}
