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

s32 func_0037C1A0(void *);                          /* extern */
M2C_UNK func_0037F2F0(void *, s32);                 /* extern */
s32 func_0037F3B8(s32);                             /* extern */
s32 func_0042BB80(s32, void *, void *, void *, M2C_UNK, M2C_UNK, M2C_UNK *, void *); /* extern */
extern M2C_UNK func_0037CB20;

s32 func_0037A918(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    void *temp_3;
    void *temp_3_2;

    temp_2 = func_0037F3B8(arg0 + 0x230);
    if (temp_2 >= 0) {
        if (M2C_FIELD(arg0, s32 *, 0x7C4) < 3) {
            temp_2_2 = func_0037C1A0(arg0);
            if (temp_2_2 < 0) {
                temp_3 = M2C_FIELD(arg0, void **, 0x214);
                M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK), 0x274)(arg0 + M2C_FIELD(temp_3, s16 *, 0x270), -1, temp_2_2, 0, 0);
                goto block_10;
            }
        }
        temp_2_3 = func_0042BB80(M2C_FIELD(arg0, s32 *, 0x860), arg0 + 0x230, arg0 + 0x245, arg0 + 0x279, 0, 0, &func_0037CB20, arg0);
        if (temp_2_3 == 0) {
            M2C_FIELD(arg0, s32 *, 0x7C4) = 7;
            return 0;
        }
        func_0037F2F0(arg0, temp_2_3);
        goto block_10;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x214);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK), 0x274)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x270), -1, temp_2, 0, 0);
block_10:
    return 0x80003000;
}
