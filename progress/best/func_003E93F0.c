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

void func_003E93F0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_8;

    temp_8 = (arg1 > -0xA1) ? arg1 : -0xA0;
    temp_2 = (arg2 > -0x29) ? arg2 : -0x28;
    M2C_FIELD(arg0, s32 *, 0x2DC) = (s32) ((temp_2 >= 0x29) ? 0x28 : temp_2);
    M2C_FIELD(arg0, s32 *, 0x2D8) = (s32) ((temp_8 >= 0x51) ? 0x50 : temp_8);
}
