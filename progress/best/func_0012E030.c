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

M2C_UNK func_0012DBE8();                            /* extern */
s32 func_0019CEC8(s64);                             /* extern */

void func_0012E030(s32 arg0, s64 arg1) {
    s64 temp_16;

    if (*(s32 *)0xF54624 != 0) {
        func_0012DBE8();
    }
    temp_16 = (s64) (arg1 << 0x20) >> 0x20;
    if (func_0019CEC8(temp_16) != 0) {
        *(s32 *)0xF54624 = arg0;
        *(s32 *)0xF54628 = (s32) temp_16;
        *(s32 *)0xF5462C = 0x10;
    }
}
