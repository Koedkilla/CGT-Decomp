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

void func_0037F2F0(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;

    if ((arg1 < 5) && (arg1 >= 0)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x214);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x274)(arg0 + M2C_FIELD(temp_2, s16 *, 0x270), 2, 0x80003000, 0, 0, arg0);
        return;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x214);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x274)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x270), 2, 0x80003000, 0, 0, arg0);
}
