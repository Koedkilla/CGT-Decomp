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

M2C_UNK func_00153AE0(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_00156620(s32);                         /* extern */
M2C_UNK func_00156658(s32);                         /* extern */
M2C_UNK func_00193038(s32);                         /* extern */

void *func_00153988(void *arg0) {
    s32 var_16;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_17;
    s32 var_17_2;
    s32 var_17_3;
    s32 var_18;
    s32 var_18_2;
    s32 var_2;
    s32 var_2_2;

    var_2 = 4;
    var_18 = arg0 + 0x64;
    do {
        var_16 = var_18 + 8;
        var_17 = 0x27;
loop_2:
        var_17 -= 1;
        func_00156620(var_16);
        var_16 += 0x28;
        if (var_17 != -1) {
            goto loop_2;
        }
        func_00156658(var_18);
        var_2 -= 1;
        var_18 += 0x648;
    } while (var_2 != -1);
    var_18_2 = arg0 + 0x1FCC;
    var_2_2 = 4;
    do {
        var_16_2 = var_18_2 + 8;
        var_17_2 = 0x27;
loop_6:
        var_17_2 -= 1;
        func_00156620(var_16_2);
        var_16_2 += 0x28;
        if (var_17_2 != -1) {
            goto loop_6;
        }
        func_00156658(var_18_2);
        var_2_2 -= 1;
        var_18_2 += 0x648;
    } while (var_2_2 != -1);
    var_16_3 = arg0 + 0x404C;
    var_17_3 = 4;
    do {
        var_17_3 -= 1;
        func_00193038(var_16_3);
        var_16_3 += 0x54;
    } while (var_17_3 != -1);
    M2C_FIELD(arg0, s32 *, 0x3FFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x41F0) = 0;
    M2C_FIELD(arg0, s8 *, 0x5F) = 5;
    M2C_FIELD(arg0, s8 *, 0x60) = 4;
    M2C_FIELD(arg0, s8 *, 0x61) = 3;
    M2C_FIELD(arg0, s8 *, 0x62) = 2;
    func_00153AE0(arg0, 3, 2);
    return arg0;
}
