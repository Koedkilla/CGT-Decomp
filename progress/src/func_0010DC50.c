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

M2C_UNK func_0010D0A0(s32);                         /* extern */
M2C_UNK func_0010D0D8(s32);                         /* extern */
M2C_UNK func_0010D110(s32);                         /* extern */
M2C_UNK func_0010D168(s32);                         /* extern */

void func_0010DC50(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg1 != 0) || (arg2 != 0)) {
        if (arg2 != 0) {
            if (arg2 > 0) {
                func_0010D168(arg0);
            } else {
                func_0010D110(arg0);
            }
        }
        if (arg1 != 0) {
            if (arg1 > 0) {
                func_0010D0D8(arg0);
                return;
            }
            func_0010D0A0(arg0);
        }
    }
}
