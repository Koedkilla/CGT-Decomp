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

M2C_UNK func_00411A80(s32);                         /* extern */
M2C_UNK func_00411B68(s32);                         /* extern */
M2C_UNK func_00411E68(s32);                         /* extern */
M2C_UNK func_004120F0();                            /* extern */
M2C_UNK thermal_00412008(s32);                      /* extern */

void func_00415CB0(s32 arg0) {
    func_004120F0();
    thermal_00412008(arg0);
    func_00411B68(arg0);
    func_00411E68(arg0);
    func_00411A80(arg0);
}
