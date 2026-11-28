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

s32 func_0036FF90();                                /* extern */
s32 func_0037C1A0();                                /* extern */
M2C_UNK func_0037F2F0(void *, s32);                 /* extern */
M2C_UNK func_0042BAA0(s32);                         /* extern */
s32 func_0042BB80(s32, void *, void *, void *, M2C_UNK, M2C_UNK, M2C_UNK *, void *); /* extern */
M2C_UNK func_0042BCA8(s32);                         /* extern */
M2C_UNK func_004BD898(s32);                         /* extern */
M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
extern M2C_UNK D_00606E48;
extern M2C_UNK func_0037CC50;

s32 func_0037AC18(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_4;
    s32 temp_4_2;
    void *temp_2_4;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0x7C4) >= 3) {
        goto block_7;
    }
    temp_2 = func_0037C1A0();
    if (temp_2 >= 0) {
block_7:
        if (M2C_FIELD(arg0, s32 *, 0x7C4) == 3) {
            temp_2_2 = func_0042BB80(M2C_FIELD(arg0, s32 *, 0x860), arg0 + 0x230, arg0 + 0x245, arg0 + 0x279, 0, 0, &func_0037CC50, arg0);
            if (temp_2_2 != 0) {
                temp_2_3 = func_0036FF90();
                if (temp_2_3 == 0) {
                    func_004C8D88(&D_00606E48);
                }
                temp_4 = M2C_FIELD(arg0, s32 *, 0x860);
                if (temp_4 != 0) {
                    if (M2C_FIELD(arg0, s32 *, 0x7C4) >= 3) {
                        func_0042BCA8(temp_4);
                        func_0042BAA0(M2C_FIELD(arg0, s32 *, 0x860));
                    }
                    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x860);
                    M2C_FIELD(arg0, s32 *, 0x7C4) = 0;
                    if (temp_4_2 != 0) {
                        func_004BD898(temp_4_2);
                        M2C_FIELD(arg0, s32 *, 0x860) = 0;
                    }
                }
                if ((temp_2_3 == 0) && (temp_2_2 == 3)) {
                    temp_2_4 = M2C_FIELD(arg0, void **, 0x214);
                    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK), 0x274)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0x270), -1, 0x8000300E, 0, 0);
                    return 1;
                }
                func_0037F2F0(arg0, temp_2_2);
                goto block_20;
            }
            M2C_FIELD(arg0, s32 *, 0x7C4) = 0xA;
            return 0;
        }
        goto block_20;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x214);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK), 0x274)(arg0 + M2C_FIELD(temp_3, s16 *, 0x270), -1, temp_2, 0, 0);
block_20:
    return 0x80003000;
}
