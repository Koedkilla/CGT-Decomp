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

M2C_UNK func_00351680(s32, s32);                    /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
s32 func_004BD800(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_00552E60;
extern s32 D_00552E64;
extern s32 D_00552E68;
extern void *D_0055F980;

void func_00194CB8(s32 arg0) {
    s32 temp_16;
    s32 temp_2;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_14;
    s32 var_2_15;
    s32 var_2_16;
    s32 var_2_17;
    s32 var_2_18;
    s32 var_2_19;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s32 var_4;

    D_00552E68 = arg0;
    temp_2 = func_004BD800(arg0 * 0x360, 0x4C);
    var_2 = arg0 - 1;
    var_4 = temp_2;
    if (arg0 != 0) {
        do {
            var_2_2 = 2;
loop_3:
            var_2_2 -= 1;
            if (var_2_2 != -1) {
                goto loop_3;
            }
            var_2_3 = 2;
loop_5:
            var_2_3 -= 1;
            if (var_2_3 != -1) {
                goto loop_5;
            }
            var_2_4 = 2;
loop_7:
            var_2_4 -= 1;
            if (var_2_4 != -1) {
                goto loop_7;
            }
            var_2_5 = 2;
loop_9:
            var_2_5 -= 1;
            if (var_2_5 != -1) {
                goto loop_9;
            }
            var_2_6 = 2;
loop_11:
            var_2_6 -= 1;
            if (var_2_6 != -1) {
                goto loop_11;
            }
            var_2_7 = 2;
loop_13:
            var_2_7 -= 1;
            if (var_2_7 != -1) {
                goto loop_13;
            }
            var_2_8 = 2;
loop_15:
            var_2_8 -= 1;
            if (var_2_8 != -1) {
                goto loop_15;
            }
            var_2_9 = 2;
loop_17:
            var_2_9 -= 1;
            if (var_2_9 != -1) {
                goto loop_17;
            }
            var_2_10 = 2;
loop_19:
            var_2_10 -= 1;
            if (var_2_10 != -1) {
                goto loop_19;
            }
            func_004C7374(var_4, 0, 0x360);
            var_2 -= 1;
            var_4 += 0x360;
        } while (var_2 != -1);
    }
    D_00552E64 = temp_2;
    temp_16 = func_004BD7E0(0x360, 0x4C);
    var_2_11 = 2;
    do {
        var_2_11 -= 1;
    } while (var_2_11 != -1);
    var_2_12 = 2;
    do {
        var_2_12 -= 1;
    } while (var_2_12 != -1);
    var_2_13 = 2;
    do {
        var_2_13 -= 1;
    } while (var_2_13 != -1);
    var_2_14 = 2;
    do {
        var_2_14 -= 1;
    } while (var_2_14 != -1);
    var_2_15 = 2;
    do {
        var_2_15 -= 1;
    } while (var_2_15 != -1);
    var_2_16 = 2;
    do {
        var_2_16 -= 1;
    } while (var_2_16 != -1);
    var_2_17 = 2;
    do {
        var_2_17 -= 1;
    } while (var_2_17 != -1);
    var_2_18 = 2;
    do {
        var_2_18 -= 1;
    } while (var_2_18 != -1);
    var_2_19 = 2;
    do {
        var_2_19 -= 1;
    } while (var_2_19 != -1);
    func_004C7374(temp_16, 0, 0x360);
    D_00552E60 = temp_16;
    func_00351680(M2C_FIELD(D_0055F980, s32 *, 0xAC), D_00552E60);
}
