/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_0037C1A0(void *);                          /* extern */
M2C_UNK func_0037F2F0(void *, s32);                 /* extern */
s32 func_0037F3B8(s32);                             /* extern */
s32 func_0042BF20(s32, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *); /* extern */
extern M2C_UNK func_0037CE60;

s32 func_0037A808(void *arg0) {
    s32 temp_5;
    s32 var_17;
    void *temp_3;
    void *temp_3_2;

    var_17 = func_0037F3B8(arg0 + 0x230);
    if (var_17 >= 0) {
        if (M2C_FIELD(arg0, s32 *, 0x7C4) < 3) {
            var_17 = func_0037C1A0(arg0);
            if (var_17 < 0) {
                temp_3 = M2C_FIELD(arg0, void **, 0x214);
                M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK), 0x274)(arg0 + M2C_FIELD(temp_3, s16 *, 0x270), -1, var_17, 0, 0);
                goto block_10;
            }
        }
        temp_5 = func_0042BF20(M2C_FIELD(arg0, s32 *, 0x860), 0, 0, arg0 + 0x245, 0, 0, 0, 0, &func_0037CE60, arg0);
        if (var_17 == 0) {
            M2C_FIELD(arg0, s32 *, 0x7C4) = 4;
            return 0;
        }
        func_0037F2F0(arg0, temp_5);
        goto block_10;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x214);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK), 0x274)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x270), -1, var_17, 0, 0);
block_10:
    return 0x80003000;
}
