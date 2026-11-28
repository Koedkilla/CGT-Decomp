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

s32 func_0042BCE0(s32, void *, void *, void *, void *, M2C_UNK, M2C_UNK, M2C_UNK *, void *); /* extern */
extern M2C_UNK func_0037C9C8;

void func_0037CE60(void *arg1, void *arg2) {
    M2C_UNK var_5;
    M2C_UNK var_6;
    void *temp_2;
    void *temp_5;

    if ((arg1 != NULL) && (arg2 != NULL)) {
        if (M2C_FIELD(arg1, s32 *, 0) != 0) {
            temp_2 = M2C_FIELD(arg2, void **, 0x214);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x274)(arg2 + M2C_FIELD(temp_2, s16 *, 0x270), 0, 0x80004002, 0, 0);
        } else {
            var_5 = 0;
            if (M2C_FIELD(arg1, s32 *, 4) > 0) {
                var_6 = 0x80004008;
                goto block_9;
            }
            temp_5 = arg2 + 0x230;
            if (func_0042BCE0(M2C_FIELD(arg2, s32 *, 0x860), temp_5, temp_5, arg2 + 0x245, arg2 + 0x279, 0, 0, &func_0037C9C8, arg2) != 0) {
                var_5 = 2;
                var_6 = 0x80003000;
block_9:
                M2C_FIELD(M2C_FIELD(arg2, void **, 0x214), M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x274)(arg2 + M2C_FIELD(M2C_FIELD(arg2, void **, 0x214), s16 *, 0x270), var_5, var_6, 0, 0);
            }
        }
    }
}
