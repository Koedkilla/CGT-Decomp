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

extern M2C_UNK D_006236B0;
extern M2C_UNK func_00375CA0;

void func_0010A270(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_6;

    temp_6 = arg2 & 0xFF;
    if (arg1 >= 5U) {
        M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), M2C_UNK (**)(void *, s32), 0xF4)(&func_00375CA0 + 0x158, temp_6);
        return;
    }
    M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x34)(temp_6);
}
