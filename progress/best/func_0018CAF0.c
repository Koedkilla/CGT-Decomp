/* machine draft (m2c), tried by autopilot */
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

void func_0018CAF0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7, void *arg_sp0, void *arg_sp8) {
    s32 temp_10;
    s32 temp_11;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_7;
    s32 temp_8;
    s32 temp_9;
    s32 var_16;
    s32 var_18;
    s32 var_24;
    void *temp_12;
    void *temp_12_2;
    void *temp_12_3;
    void *temp_12_4;
    void *temp_12_5;
    void *temp_13;
    void *temp_13_2;
    void *temp_13_3;
    void *temp_13_4;
    void *temp_13_5;
    void *temp_14;
    void *temp_14_2;
    void *temp_14_3;
    void *temp_14_4;
    void *temp_14_5;
    void *temp_3;
    void *temp_4_3;
    void *temp_7_2;
    void *var_12;
    void *var_13;
    void *var_14;

    if (arg1 != 1) {
        var_18 = -1;
        switch (arg1) {                             /* irregular */
        case 3:
            var_18 = 1;
            var_24 = 1;
            break;
        case 2:
            var_24 = 1;
            break;
        }
    } else {
        var_18 = 1;
        var_24 = -1;
    }
    temp_4 = (s32) ((arg6 > -1) ? arg6 : (arg6 + 3)) >> 2;
    temp_10 = (var_24 * arg5) + arg3;
    M2C_FIELD(arg7, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + arg2);
    temp_7 = (var_24 * (arg5 - temp_4)) + arg3;
    temp_11 = (var_18 * arg4) + arg2;
    temp_6 = arg6 - temp_4;
    M2C_FIELD(arg7, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_7);
    temp_13 = arg7 + 0x20;
    temp_5 = (s32) (arg6 + ((u32) arg6 >> 0x1F)) >> 1;
    temp_4_2 = (var_18 * (arg4 - temp_4)) + arg2;
    temp_9 = (var_24 * (arg5 + temp_6)) + arg3;
    var_16 = 0xB;
    M2C_FIELD(temp_13, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + arg2);
    temp_8 = (var_24 * (arg5 + temp_5)) + arg3;
    temp_5_2 = (var_18 * (arg4 + temp_5)) + arg2;
    temp_6_2 = (var_18 * (arg4 + temp_6)) + arg2;
    M2C_FIELD(temp_13, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_10);
    M2C_FIELD(arg_sp0, s64 *, 0) = (s64) M2C_FIELD(arg7, s64 *, 0x20);
    M2C_FIELD(arg_sp0, s64 *, 8) = (s64) M2C_FIELD(temp_13, s64 *, 8);
    M2C_FIELD(arg_sp0, s64 *, 0x10) = (s64) M2C_FIELD(temp_13, s16 *, 0x10);
    temp_13_2 = temp_13 + 0x20;
    M2C_FIELD(arg_sp0, s64 *, 0x18) = (s64) M2C_FIELD(temp_13, s64 *, 0x18);
    temp_12 = arg_sp0 + 0x20;
    M2C_FIELD(temp_12, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + arg2);
    M2C_FIELD(temp_12, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_8);
    M2C_FIELD(arg_sp8, s64 *, 0) = (s64) M2C_FIELD(arg_sp0, s64 *, 0x20);
    M2C_FIELD(arg_sp8, s64 *, 8) = (s64) M2C_FIELD(temp_12, s64 *, 8);
    M2C_FIELD(arg_sp8, s64 *, 0x10) = (s64) M2C_FIELD(temp_12, s16 *, 0x10);
    temp_12_2 = temp_12 + 0x20;
    M2C_FIELD(arg_sp8, s64 *, 0x18) = (s64) M2C_FIELD(temp_12, s64 *, 0x18);
    temp_14 = arg_sp8 + 0x20;
    M2C_FIELD(temp_14, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + arg2);
    M2C_FIELD(temp_14, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_9);
    temp_14_2 = temp_14 + 0x20;
    M2C_FIELD(temp_13_2, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_4_2);
    M2C_FIELD(temp_13_2, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_7);
    temp_13_3 = temp_13_2 + 0x20;
    M2C_FIELD(temp_13_3, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_11);
    M2C_FIELD(temp_13_3, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_10);
    M2C_FIELD(temp_12, s64 *, 0x20) = (s64) M2C_FIELD(temp_13_2, s64 *, 0x20);
    M2C_FIELD(temp_12_2, s64 *, 8) = (s64) M2C_FIELD(temp_13_3, s64 *, 8);
    M2C_FIELD(temp_12_2, s64 *, 0x10) = (s64) M2C_FIELD(temp_13_3, s16 *, 0x10);
    temp_13_4 = temp_13_3 + 0x20;
    M2C_FIELD(temp_12_2, s64 *, 0x18) = (s64) M2C_FIELD(temp_13_3, s64 *, 0x18);
    temp_12_3 = temp_12_2 + 0x20;
    M2C_FIELD(temp_12_3, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_5_2);
    M2C_FIELD(temp_12_3, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_8);
    M2C_FIELD(temp_14, s64 *, 0x20) = (s64) M2C_FIELD(temp_12_2, s64 *, 0x20);
    M2C_FIELD(temp_14_2, s64 *, 8) = (s64) M2C_FIELD(temp_12_3, s64 *, 8);
    M2C_FIELD(temp_14_2, s64 *, 0x10) = (s64) M2C_FIELD(temp_12_3, s16 *, 0x10);
    temp_12_4 = temp_12_3 + 0x20;
    M2C_FIELD(temp_14_2, s64 *, 0x18) = (s64) M2C_FIELD(temp_12_3, s64 *, 0x18);
    temp_14_3 = temp_14_2 + 0x20;
    M2C_FIELD(temp_14_3, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_6_2);
    M2C_FIELD(temp_14_3, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_9);
    temp_14_4 = temp_14_3 + 0x20;
    M2C_FIELD(temp_13_4, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_4_2);
    M2C_FIELD(temp_13_4, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + arg3);
    temp_13_5 = temp_13_4 + 0x20;
    M2C_FIELD(temp_13_5, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_11);
    M2C_FIELD(temp_13_5, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + arg3);
    M2C_FIELD(temp_12_3, s64 *, 0x20) = (s64) M2C_FIELD(temp_13_4, s64 *, 0x20);
    M2C_FIELD(temp_12_4, s64 *, 8) = (s64) M2C_FIELD(temp_13_5, s64 *, 8);
    M2C_FIELD(temp_12_4, s64 *, 0x10) = (s64) M2C_FIELD(temp_13_5, s16 *, 0x10);
    var_13 = temp_13_5 + 0x20;
    M2C_FIELD(temp_12_4, s64 *, 0x18) = (s64) M2C_FIELD(temp_13_5, s64 *, 0x18);
    temp_7_2 = var_13 - 0x20;
    temp_12_5 = temp_12_4 + 0x20;
    M2C_FIELD(temp_12_5, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_5_2);
    M2C_FIELD(temp_12_5, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + arg3);
    M2C_FIELD(temp_14_3, s64 *, 0x20) = (s64) M2C_FIELD(temp_12_4, s64 *, 0x20);
    M2C_FIELD(temp_14_4, s64 *, 8) = (s64) M2C_FIELD(temp_12_5, s64 *, 8);
    M2C_FIELD(temp_14_4, s64 *, 0x10) = (s64) M2C_FIELD(temp_12_5, s16 *, 0x10);
    var_12 = temp_12_5 + 0x20;
    M2C_FIELD(temp_14_4, s64 *, 0x18) = (s64) M2C_FIELD(temp_12_5, s64 *, 0x18);
    temp_4_3 = var_12 - 0x20;
    temp_14_5 = temp_14_4 + 0x20;
    M2C_FIELD(temp_14_5, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_6_2);
    M2C_FIELD(temp_14_5, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + arg3);
    var_14 = temp_14_5 + 0x20;
    temp_3 = var_14 - 0x20;
    do {
        var_16 -= 1;
        M2C_FIELD(var_13, s64 *, 0) = (s64) M2C_FIELD(temp_7_2, s64 *, 0);
        M2C_FIELD(var_13, s64 *, 8) = (s64) M2C_FIELD(temp_7_2, s64 *, 8);
        M2C_FIELD(var_13, s64 *, 0x10) = (s64) M2C_FIELD(temp_7_2, s64 *, 0x10);
        M2C_FIELD(var_13, s64 *, 0x18) = (s64) M2C_FIELD(temp_7_2, s64 *, 0x18);
        var_13 += 0x20;
        M2C_FIELD(var_12, s64 *, 0) = (s64) M2C_FIELD(temp_4_3, s64 *, 0);
        M2C_FIELD(var_12, s64 *, 8) = (s64) M2C_FIELD(temp_4_3, s64 *, 8);
        M2C_FIELD(var_12, s64 *, 0x10) = (s64) M2C_FIELD(temp_4_3, s64 *, 0x10);
        M2C_FIELD(var_12, s64 *, 0x18) = (s64) M2C_FIELD(temp_4_3, s64 *, 0x18);
        var_12 += 0x20;
        M2C_FIELD(var_14, s64 *, 0) = (s64) M2C_FIELD(temp_3, s64 *, 0);
        M2C_FIELD(var_14, s64 *, 8) = (s64) M2C_FIELD(temp_3, s64 *, 8);
        M2C_FIELD(var_14, s64 *, 0x10) = (s64) M2C_FIELD(temp_3, s64 *, 0x10);
        M2C_FIELD(var_14, s64 *, 0x18) = (s64) M2C_FIELD(temp_3, s64 *, 0x18);
        var_14 += 0x20;
    } while (var_16 >= 0);
}
