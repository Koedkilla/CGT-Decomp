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

void func_00291558(void *(*arg0)(), s32 (*arg1)(), s32 arg2, s32 arg3, s32 (*arg4)(), s32 arg5) {
    s32 temp_18;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_2;

    temp_2 = arg0();
    temp_16 = M2C_FIELD(temp_2, void **, 4);
    temp_16_2 = temp_16 + 0x10;
    temp_17 = temp_2 + M2C_FIELD(temp_16, s16 *, 0x10);
    temp_18 = arg1();
    M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, s32, s32, s32, s32, s32), 4)(temp_17, temp_18, arg2, arg3, arg4(), arg5);
}
