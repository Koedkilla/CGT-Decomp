/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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
extern M2C_UNK func_0037FCF8;

void func_0010D5A0(void *arg0) {
    M2C_UNK var_16;
    u8 temp_5;
    void *var_3;

    temp_5 = M2C_FIELD(arg0, u8 *, 0x52);
    var_3 = M2C_FIELD(&D_006236B0, void **, 0x168);
    if (temp_5 & 1) {
        var_16 = 0x804C;
        if (M2C_FIELD(var_3, u8 *, 0xB8) != 0) {
            var_16 = (M2C_FIELD(var_3, s32 (**)(u8), 0x2C)(temp_5) != 0) ? 0x802A : 0x804C;
            var_3 = M2C_FIELD(&func_0037FCF8, void **, 0x120);
        }
        M2C_FIELD(var_3, M2C_UNK (**)(M2C_UNK, s32, M2C_UNK), 0x20)(0, M2C_FIELD(arg0, u8 *, 0x52) & 1, var_16);
        return;
    }
    M2C_FIELD(var_3, M2C_UNK (**)(M2C_UNK, s32, M2C_UNK), 0x20)(0, temp_5 & 1, 0x802A);
}
