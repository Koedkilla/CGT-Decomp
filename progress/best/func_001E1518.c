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

s32 func_001FC7C0(void *);                          /* extern */
s32 func_0022F428();                                /* extern */
extern s8 D_0055F920;

s32 func_001E1518(void *arg0) {
    s32 temp_3;
    s32 var_2;
    s32 var_4;
    void *temp_2;

    var_2 = 1;
    if (func_0022F428() != 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x970);
        if (temp_2 == NULL) {
            goto block_11;
        }
        temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_2, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
        if ((temp_3 ^ 8) != 0) {
            var_4 = 0;
            if ((temp_3 == 4) || (temp_3 == 5) || (temp_3 == 7)) {
                var_4 = 1;
            }
            if (var_4 != 0) {
                goto block_10;
            }
block_11:
            if ((M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) || (var_2 = 1, (func_001FC7C0(arg0) == 0))) {
                var_2 = 0;
            }
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return var_2;
        }
block_10:
        return 1;
    }
    return var_2;
}
