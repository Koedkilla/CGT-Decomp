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

void func_0010D168(void *arg0) {
    u8 temp_5;

    temp_5 = M2C_FIELD(arg0, u8 *, 0x52);
    if (temp_5 & 0x80) {
        M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), M2C_UNK (**)(M2C_UNK, s32, M2C_UNK), 0x20)(0, 0, 0x8051);
        return;
    }
    M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), M2C_UNK (**)(M2C_UNK, s32, M2C_UNK), 0x20)(0, temp_5 & 1, 0x8051);
}
