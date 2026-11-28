/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0012AB78(s32, s64);                    /* extern */

void func_00152EC8(s64 arg1) {
    s64 temp_5;

    temp_5 = (s64) (arg1 << 0x20) >> 0x20;
    if (temp_5 == 0) {
        func_0012AB78(*(s32 *)0xF601E0, temp_5);
    }
}
