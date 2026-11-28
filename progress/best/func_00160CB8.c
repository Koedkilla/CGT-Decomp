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

void func_00160CB8(void) {
    *(s32 *)0xF66D1C = 0;
    *(s32 *)0xF66D20 = 0;
    *(s32 *)0xF66D18 = 0;
    *(s32 *)0xF66D14 = 0;
    *(s32 *)0xF66D10 = 0;
    *(s32 *)0xF66D0C = 0;
    *(s32 *)0xF66D08 = 0;
    *(s32 *)0xF66D04 = 0;
}
