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

s32 func_00406EB0(s32);                             /* extern */
extern s32 D_0055F97C;

void func_0041ABA0(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK temp_19;
    s32 temp_19_2;
    s32 temp_2;
    u32 var_18;
    void *temp_2_2;
    void *temp_4;
    void *var_16;

    var_18 = 0;
    M2C_FIELD(arg0, s32 *, 0) = 1;
    var_16 = M2C_FIELD(arg0, void **, 0xC);
    if (M2C_FIELD(arg0, u32 *, 4) != 0) {
        do {
            temp_19 = (M2C_FIELD(var_16, s32 *, 0) == 0) ? 2 : 0;
            temp_2 = func_00406EB0(D_0055F97C);
            if (temp_2 != 0) {
                temp_4 = M2C_FIELD(var_16, void **, 4);
                temp_2_2 = M2C_FIELD(temp_4, void **, 0x1C4);
                temp_19_2 = M2C_FIELD(temp_4, s32 *, 0xCC);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK), 0x74)(temp_4 + M2C_FIELD(temp_2_2, s16 *, 0x70), temp_2, temp_19, 0);
                if (arg1 != 0) {
                    M2C_FIELD(M2C_FIELD(var_16, void **, 4), s32 *, 0xCC) = temp_19_2;
                }
            }
            var_18 += 1;
            var_16 += 8;
        } while (var_18 < (u32) M2C_FIELD(arg0, u32 *, 4));
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, u32 *, 4) = 0U;
    }
}
