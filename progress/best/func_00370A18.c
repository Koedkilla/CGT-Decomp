/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_004D6148(s32);                         /* extern */
M2C_UNK func_004D7B10(M2C_UNK *, s32, s32);         /* extern */
s32 func_004F2418();                                /* extern */
s32 func_004F4DE8();                                /* extern */
s32 func_004F64D0();                                /* extern */
s32 func_00504BA0(M2C_UNK);                         /* extern */
s32 func_00504E60();                                /* extern */
s32 func_005051A8(M2C_UNK);                         /* extern */
extern s32 D_005623B0;
extern s32 D_005623B4;
extern M2C_UNK D_00605F88;
extern M2C_UNK D_00605FA0;
extern M2C_UNK D_00605FB8;
extern M2C_UNK D_00605FE0;
extern M2C_UNK D_00605FE8;

void func_00370A18(void) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;

    if (D_005623B4 >= 6) {
loop_1:
        if (func_00504E60() == 0) {
            temp_2 = func_005051A8(0x9C4);
            if (temp_2 >= 0) {
                if (temp_2 != 0xB) {
                    goto loop_1;
                }
            }
        }
        temp_2_2 = func_00504BA0(0);
        if (temp_2_2 < 0) {
            func_004D7B10(&D_00605F88, temp_2_2, temp_2_2);
        }
        func_004D6148(D_005623B0);
        temp_2_3 = func_004F4DE8();
        if (temp_2_3 < 0) {
            func_004D7B10(&D_00605FA0, temp_2_3, temp_2_3);
        }
        func_004D6148(D_005623B0);
        temp_2_4 = func_004F2418();
        if (temp_2_4 < 0) {
            func_004D7B10(&D_00605FB8, (s32) &D_00605FE0, temp_2_4);
        }
        func_004D6148(D_005623B0);
        temp_2_5 = func_004F64D0();
        if (temp_2_5 < 0) {
            func_004D7B10(&D_00605FE8, (s32) &D_00605FE0, temp_2_5);
        }
        func_004D6148(D_005623B0);
        D_005623B4 = 0;
    }
}
