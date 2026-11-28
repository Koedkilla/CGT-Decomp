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

void func_0018DE30(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void *arg6) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 var_12;
    s32 var_13;
    s32 var_14;
    s32 var_15;
    s32 var_16;
    s32 var_17;
    s32 var_24;
    s32 var_25;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_5;
    s32 var_6;
    s32 var_7;
    s32 var_8;
    s32 var_9;
    void *temp_10;
    void *temp_10_2;
    void *temp_10_3;
    void *temp_10_4;
    void *temp_10_5;
    void *temp_10_6;
    void *temp_19;

    var_6 = arg2;
    var_7 = arg3;
    temp_3 = arg5 >> 0x1F;
    temp_19 = arg6 + 0x20;
    temp_4 = arg5 + 3;
    if (arg1 != 1) {
        if (arg1 < 2) {
            if (arg1 != 0) {
                var_3 = arg5 - temp_3;
                goto block_10;
            }
            var_12 = var_7;
            temp_4_2 = (s32) ((arg5 > -1) ? arg5 : temp_4) >> 2;
            var_8 = var_6 - arg4;
            var_14 = var_7 + temp_4_2;
            var_17 = var_12 - ((s32) (arg5 - temp_3) >> 1);
            var_13 = var_12 - (arg5 - temp_4_2);
            goto block_8;
        }
        if (arg1 != 2) {
            var_3 = arg5 - temp_3;
block_10:
            var_5 = var_6;
            var_13 = var_7 - arg4;
            temp_4_3 = (s32) ((arg5 > -1) ? arg5 : temp_4) >> 2;
            var_16 = var_5 + (var_3 >> 1);
            var_8 = var_5 + (arg5 - temp_4_3);
            var_4 = var_6 - temp_4_3;
        } else {
            var_5 = var_6;
            var_13 = var_7 + arg4;
            temp_4_4 = (s32) ((arg5 > -1) ? arg5 : temp_4) >> 2;
            var_16 = var_5 - ((s32) (arg5 - temp_3) >> 1);
            var_8 = var_5 - (arg5 - temp_4_4);
            var_4 = var_6 + temp_4_4;
        }
        var_17 = var_13;
        var_12 = var_13;
        var_14 = var_13;
        var_25 = var_7;
        var_15 = var_7;
        var_3_2 = var_7;
        var_2 = var_4;
        var_9 = var_5;
        var_24 = var_16;
        var_6 = var_8;
    } else {
        var_12 = var_7;
        temp_4_5 = (s32) ((arg5 > -1) ? arg5 : temp_4) >> 2;
        var_8 = var_6 + arg4;
        var_14 = var_7 - temp_4_5;
        var_17 = var_12 + ((s32) (arg5 - temp_3) >> 1);
        var_13 = var_12 + (arg5 - temp_4_5);
block_8:
        var_16 = var_8;
        var_5 = var_8;
        var_4 = var_8;
        var_24 = var_6;
        var_9 = var_6;
        var_2 = var_6;
        var_3_2 = var_14;
        var_15 = var_12;
        var_25 = var_17;
        var_7 = var_13;
    }
    M2C_FIELD(arg6, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_2);
    M2C_FIELD(arg6, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_3_2);
    M2C_FIELD(temp_19, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_4);
    M2C_FIELD(temp_19, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_14);
    temp_10 = temp_19 + 0x20;
    M2C_FIELD(temp_10, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_9);
    M2C_FIELD(temp_10, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_15);
    temp_10_2 = temp_10 + 0x20;
    M2C_FIELD(temp_10_2, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_5);
    M2C_FIELD(temp_10_2, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_12);
    temp_10_3 = temp_10_2 + 0x20;
    M2C_FIELD(temp_10_3, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_24);
    M2C_FIELD(temp_10_3, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_25);
    temp_10_4 = temp_10_3 + 0x20;
    M2C_FIELD(temp_10_4, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_16);
    M2C_FIELD(temp_10_4, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_17);
    temp_10_5 = temp_10_4 + 0x20;
    M2C_FIELD(temp_10_5, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_6);
    M2C_FIELD(temp_10_5, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_7);
    temp_10_6 = temp_10_5 + 0x20;
    M2C_FIELD(temp_10_6, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_8);
    M2C_FIELD(temp_10_6, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_13);
}
