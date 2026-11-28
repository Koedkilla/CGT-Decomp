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

M2C_UNK func_00345260(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003452D8(s32);                         /* extern */
M2C_UNK func_004D6148(s32);                         /* extern */
M2C_UNK func_004D7B10(M2C_UNK *, s32, s32);         /* extern */
s32 func_004F2418();                                /* extern */
s32 func_004F4DE8();                                /* extern */
s32 func_004F64D0();                                /* extern */
s32 func_00504BA0(M2C_UNK);                         /* extern */
s32 func_00504E60();                                /* extern */
s32 func_005051A8(M2C_UNK);                         /* extern */
extern s32 D_00561654;
extern s32 D_005623B0;
extern s32 D_005623B4;
extern M2C_UNK D_00605F88;
extern M2C_UNK D_00605FA0;
extern M2C_UNK D_00605FB8;
extern M2C_UNK D_00605FE0;
extern M2C_UNK D_00605FE8;

s32 func_00370460(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;

    switch (D_005623B4) {
    case 5:
    case 6:
    case 7:
loop_2:
        if (func_00504E60() == 0) {
            temp_2 = func_005051A8(0x1388);
            if ((temp_2 < 0) || (temp_2 == 0xB)) {

            } else {
                goto loop_2;
            }
        }
        func_004D6148(D_005623B0);
        /* fallthrough */
    case 4:
        temp_2_2 = func_00504BA0(0);
        if (temp_2_2 < 0) {
            func_004D7B10(&D_00605F88, temp_2_2, temp_2_2);
        }
        func_004D6148(D_005623B0);
        /* fallthrough */
    case 3:
        temp_2_3 = func_004F4DE8();
        if (temp_2_3 < 0) {
            func_004D7B10(&D_00605FA0, temp_2_3, temp_2_3);
        }
        func_004D6148(D_005623B0);
        /* fallthrough */
        temp_2_4 = func_004F2418();
        if (temp_2_4 < 0) {
            func_004D7B10(&D_00605FB8, (s32) &D_00605FE0, temp_2_4);
        }
        func_004D6148(D_005623B0);
        break;
    }
    temp_2_5 = func_004F64D0();
    if (temp_2_5 < 0) {
        func_004D7B10(&D_00605FE8, (s32) &D_00605FE0, temp_2_5);
    }
    func_004D6148(D_005623B0);
    func_00345260(D_00561654, 0xE, 0, 0);
    func_003452D8(D_00561654);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    D_005623B4 = 0;
    return 0x80003004;
}
