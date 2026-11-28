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

void func_003D8860(void *arg0, s32 arg1) {
    u8 temp_5;
    void *temp_3;

    temp_5 = arg1 & 0xFF;
    if (temp_5 < (u8) M2C_FIELD(arg0, u8 *, 0x74)) {
        M2C_FIELD(arg0, u8 *, 0x74) = temp_5;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(arg0, s8 *, 0x76) = (s8) (temp_5 - 1);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, u8, void *), 0x14)(arg0 + M2C_FIELD(temp_3, s16 *, 0x10), temp_5, arg0);
}
