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

void func_00388370(void *arg0, s32 arg1) {
    u32 var_16;
    void *temp_2;
    void *temp_3;

    var_16 = 0;
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        do {
            temp_3 = M2C_FIELD(((var_16 * 0x30) + arg0), void **, 0x140);
            temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK), 0x1C)(temp_3 + M2C_FIELD(temp_2, s16 *, 0x18), arg1, 0);
            var_16 = (var_16 + 1) & 0xFFFF;
        } while (var_16 < (u16) M2C_FIELD(arg0, u16 *, 2));
    }
    M2C_FIELD(arg0, s64 *, 0x320) = (s64) ((M2C_FIELD(arg0, s64 *, 0x320) & ~2) | ((arg1 & 1) * 2));
}
