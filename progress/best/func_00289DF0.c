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

void func_00289DF0(void *arg0, s32 arg2) {
    M2C_UNK (*temp_7)(s32, s32, M2C_UNK);

    temp_7 = M2C_FIELD(arg0, M2C_UNK (**)(s32, s32, M2C_UNK), 0x278);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 4);
    temp_7(arg2 == 1, M2C_FIELD(arg0, s32 *, 0x284), temp_7);
}
