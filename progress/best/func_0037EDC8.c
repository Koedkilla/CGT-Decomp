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

M2C_UNK func_0037C480(void *, M2C_UNK);             /* extern */
M2C_UNK func_0043C638(s32, M2C_UNK, M2C_UNK *);     /* extern */
extern M2C_UNK D_00606E40;

void func_0037EDC8(void *arg0) {
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (M2C_FIELD(arg0, s32 *, 0x7C4) == 0x18) {
        func_0043C638(M2C_FIELD(arg0, s32 *, 0x7CC), 2, &D_00606E40);
        temp_3 = M2C_FIELD(arg0, void **, 0x214);
        M2C_FIELD(arg0, s32 *, 0x7C4) = 0xE;
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x24)(arg0 + M2C_FIELD(temp_3, s16 *, 0x20), 0, 1, 0);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x214);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x24)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x20), 0, 3, 0);
        temp_3_3 = M2C_FIELD(arg0, void **, 0x214);
        M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x24)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x20), 0, 9, 0);
        func_0037C480(arg0, 1);
    }
}
