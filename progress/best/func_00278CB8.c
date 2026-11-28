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

M2C_UNK func_001583C0(M2C_UNK *);                   /* extern */
s32 func_00171B18();                                /* extern */
M2C_UNK func_00372158(void *);                      /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *D_005627C8;
extern M2C_UNK D_00627950;
extern void *D_006335A0;

void func_00278CB8(void) {
    M2C_UNK (*temp_5)(void *, M2C_UNK);
    M2C_UNK var_5;
    s32 temp_18;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *var_4;

    temp_2 = M2C_FIELD(D_005627C8, void **, 0x214);
    temp_16 = M2C_FIELD(D_005627C8, void **, 0xB8);
    temp_18 = M2C_FIELD(D_005627C8, s32 *, 0xCC);
    temp_5 = M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x25C);
    temp_5(D_005627C8 + M2C_FIELD(temp_2, s16 *, 0x258), temp_5);
    if (func_00171B18() != 0) {
        if (temp_16 != NULL) {
            if (!(((s64) (M2C_FIELD(temp_16, s64 *, 0x238) << 0x1C) >> 0x20) & 1)) {
                var_4 = D_006335A0;
                var_5 = 0xF23EA323;
                goto block_8;
            }
            goto block_6;
        }
        goto block_5;
    }
    func_00372158(temp_16);
    M2C_FIELD(M2C_FIELD(D_006335A0, void **, 0x28), s32 *, 0x2C8) = 0;
    func_001583C0(&D_00627950);
block_5:
block_6:
    if (temp_18 == 1) {
        temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1C)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x18), 0, D_005627C8);
        var_4 = D_006335A0;
        var_5 = 0xA1E8F5EF;
block_8:
        func_003BC678(var_4, var_5, 4);
        return;
    }
    func_003BC678(D_006335A0, 0x50DC7FF1, 4);
}
