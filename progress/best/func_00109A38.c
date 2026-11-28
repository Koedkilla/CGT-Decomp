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

M2C_UNK func_0010C2C0();                            /* extern */
extern M2C_UNK D_006236B0;
extern M2C_UNK D_F3EC88;

void func_00109A38(void) {
    M2C_UNK *temp_4;
    M2C_UNK *var_16;
    s32 var_17;
    void *temp_3;

    var_17 = 5;
    func_0010C2C0();
    var_16 = &D_F3EC88;
    temp_3 = M2C_FIELD(&D_006236B0, void **, 0x168);
    do {
        temp_4 = var_16;
        var_16 += 0x40;
        var_17 -= 1;
        M2C_FIELD(temp_3, M2C_UNK (**)(M2C_UNK *), 0x114)(temp_4);
    } while (var_17 >= 0);
}
