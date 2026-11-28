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

M2C_UNK func_0042A9E8(M2C_UNK *);                   /* extern */
extern M2C_UNK D_00606E30;

s32 func_0037DCF0(void *arg0) {
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s32 *, 0x7C4) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x214);
        temp_2 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x1C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x18), 1);
        if (temp_2 < 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x214);
            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK), 0x274)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x270), -1, temp_2, 0, 0);
            return 0x80003000;
        }
    }
    func_0042A9E8(&D_00606E30);
    M2C_FIELD(arg0, s32 *, 0x7C4) = 1;
    return 0;
}
