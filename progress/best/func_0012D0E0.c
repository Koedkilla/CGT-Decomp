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

M2C_UNK func_0012D0B8(s32, s32, s32, s32, M2C_UNK); /* extern */
s32 func_00137010();                                /* extern */

void func_0012D0E0(void) {
    if (func_00137010() == 2) {
        func_0012D0B8(*(s32 *)0xF54304, *(s32 *)0xF542F8, *(s32 *)0xF542FC, *(s32 *)0xF54300, 0xF50000);
    }
}
