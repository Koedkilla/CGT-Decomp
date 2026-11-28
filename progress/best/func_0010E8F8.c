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

M2C_UNK func_0010C3C8();                            /* extern */
M2C_UNK func_0010E950(s32, s32, s32);               /* extern */
M2C_UNK func_0010EC00(s32, s32);                    /* extern */

void func_0010E8F8(s32 arg0, s32 arg1, s32 arg2) {
    func_0010C3C8();
    func_0010E950(arg0, arg1, arg2);
    func_0010EC00(arg0, arg1);
}
