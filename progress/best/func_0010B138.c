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
extern M2C_UNK D_F3EEC0;

s32 func_0010B138(void *arg1) {
    M2C_UNK *var_6;
    s32 temp_16;
    s32 temp_17;
    s32 temp_18;
    s32 temp_3;
    s32 temp_4;
    s32 temp_7;
    s32 var_2;
    s32 var_5;

    temp_18 = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), s32 (**)(s32), 0xE8)(M2C_FIELD(arg1, s32 *, 0));
    temp_16 = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), s32 (**)(s32), 0xE4)(M2C_FIELD(arg1, s32 *, 4));
    temp_17 = *(s32 *)0xF3EC80;
    temp_7 = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), s32 (**)(), 0x14)();
    var_5 = 0;
    if (temp_17 > 0) {
        var_6 = &D_F3EEC0;
loop_2:
        temp_3 = M2C_FIELD(var_6, s32 *, 0);
        if ((temp_18 < temp_3) || (temp_4 = M2C_FIELD(var_6, s32 *, 4), ((temp_16 < temp_4) != 0)) || (temp_18 >= (temp_3 + M2C_FIELD(var_6, u16 *, 0xC))) || (var_2 = var_5 - temp_7, ((temp_16 < (temp_4 + M2C_FIELD(var_6, u16 *, 0xE))) == 0))) {
            var_5 += 1;
            var_6 += 0x10;
            if (var_5 >= temp_17) {
                goto block_7;
            }
            goto loop_2;
        }
    } else {
block_7:
        var_2 = 0xF;
    }
    return var_2;
}
