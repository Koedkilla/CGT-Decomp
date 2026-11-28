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

M2C_UNK func_00277D50(void *, void *, s32, u32);    /* extern */
M2C_UNK func_00277EF0(void *, void *, s32, u32);    /* extern */

void func_002785C8(void *arg0, void *arg1) {
    s32 *var_4;
    s32 temp_2;
    s32 var_6;
    u32 var_7;
    void *temp_2_2;
    void *var_17;
    void *var_3;

    var_7 = 0;
    var_4 = arg0 + 0x9C;
    M2C_FIELD(arg1, s32 *, 0x238) = 1;
    var_6 = 0;
loop_1:
    if (*var_4 != 0) {
        var_7 += 1;
        var_6 += 0x34;
        var_4 += 0x34;
        if (var_7 >= 3U) {
            var_17 = NULL;
        } else {
            goto loop_1;
        }
    } else {
        var_17 = arg0 + (var_6 + 0x70);
    }
    M2C_FIELD(var_17, void **, 0x18) = arg1;
    M2C_FIELD(var_17, s32 *, 0x2C) = 1;
    M2C_FIELD(var_17, s32 *, 0x30) = 0;
    M2C_FIELD(var_17, s32 *, 0x24) = 0;
    temp_2 = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_2) {                               /* irregular */
    case 0:
        func_00277D50(arg0, var_17, var_6, var_7);
        break;
    case 1:
        func_00277EF0(arg0, var_17, var_6, var_7);
        break;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x10C);
    var_3 = temp_2_2;
    if (temp_2_2 == NULL) {
        M2C_FIELD(arg0, void **, 0x10C) = var_17;
    } else {
        if (M2C_FIELD(var_3, void **, 0x30) != NULL) {
            var_3 = M2C_FIELD(var_3, void **, 0x30);
loop_14:
            if (M2C_FIELD(var_3, void **, 0x30) != NULL) {
                var_3 = M2C_FIELD(var_3, void **, 0x30);
                goto loop_14;
            }
        }
        M2C_FIELD(var_3, void **, 0x30) = var_17;
    }
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) (M2C_FIELD(arg0, s32 *, 0x110) + 1);
}
