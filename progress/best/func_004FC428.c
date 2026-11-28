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

M2C_UNK func_0029DFD0(M2C_UNK);                     /* extern */

void func_004FC428(void *arg0) {
    M2C_UNK var_4;
    s32 temp_3;

    temp_3 = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0));
    if (temp_3 >= 0) {
        var_4 = 0xFF000000;
    } else if ((temp_3 & 0xC0000000) == 0x80000000) {
        var_4 = 0xFFFF0000;
    } else {
        var_4 = 0xFFFFFF00;
    }
    func_0029DFD0(var_4);
}
