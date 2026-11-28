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

s8 *func_004FD0D8(void *arg0, s32 arg1, s8 arg2) {
    s32 temp_3_2;
    s32 temp_5;
    s32 var_11;
    s32 var_12;
    s32 var_4;
    s32 var_5;
    s32 var_7;
    s32 var_7_2;
    s32 var_7_3;
    s8 *temp_9;
    s8 *temp_9_2;
    s8 *temp_9_3;
    s8 *var_10;
    s8 *var_2;
    s8 *var_2_3;
    s8 *var_3;
    s8 *var_3_2;
    s8 *var_8;
    s8 temp_2;
    s8 temp_2_2;
    s8 temp_2_3;
    s8 temp_2_4;
    s8 temp_3;
    s8 var_2_2;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp_5 = arg1 - 0xF0;
    var_12 = 0;
    var_11 = 0;
    temp_9 = arg0 + 0xF0;
    var_7 = 0;
    var_10 = NULL;
    if (temp_5 <= 0) {
        goto block_27;
    }
    var_2_2 = M2C_FIELD(arg0, s8 *, 0xF0);
    var_8 = temp_9;
    if (var_2_2 == arg2) {
        goto block_29;
    }
    if (var_2_2 == -1) {
        goto block_27;
    }
    if (var_2_2 != 0x34) {
        goto block_17;
    }
    var_7 = 2;
    var_2_3 = temp_9 + 2;
    if (temp_5 <= 2) {
        goto block_27;
    }
block_6:
    temp_3 = *var_2_3;
    if (temp_3 == 2) {
        goto block_16;
    }
    if (temp_3 >= 3) {
        goto block_12;
    }
    if (temp_3 != 1) {
        goto block_10;
    }
    var_11 += 1;
    goto block_20;
block_10:
    goto block_20;
block_12:
    if (temp_3 != 3) {
        goto block_14;
    }
    var_11 += 1;
    goto block_16;
block_14:
    goto block_20;
block_16:
    var_12 += 1;
    goto block_20;
block_17:
    temp_3_2 = var_7 + 1;
    if (var_2_2 == 0) {
        goto block_20;
    }
    if (temp_3_2 >= temp_5) {
        goto block_27;
    }
    var_7 = temp_3_2 + M2C_FIELD(var_8, u8 *, 1);
block_20:
    var_7 += 1;
    if (var_7 >= temp_5) {
        goto block_27;
    }
    var_8 = temp_9 + var_7;
    var_2_2 = *var_8;
    if (var_2_2 != arg2) {
        goto block_23;
    }
    var_10 = var_8;
    goto block_27;
block_23:
    if (var_2_2 == -1) {
        goto block_27;
    }
    if (var_2_2 != 0x34) {
        goto block_17;
    }
    var_7 += 2;
    var_2_3 = temp_9 + var_7;
    if (var_7 < temp_5) {
        goto block_6;
    }
block_27:
    var_2 = var_10;
    if (var_10 == NULL) {
        goto block_31;
    }
block_28:
    return var_2;
block_29:
    var_10 = var_8;
    goto block_27;
block_30:
    var_10 = var_3;
    goto block_41;
block_31:
    temp_9_2 = arg0 + 0x6C;
    if (var_11 == 0) {
        goto block_44;
    }
    temp_2 = M2C_FIELD(arg0, s8 *, 0x6C);
    var_7_2 = 0;
    var_3 = temp_9_2;
    if (temp_2 == 0) {
        goto loop_36;
    }
    if (temp_2 == -1) {
        goto block_41;
    }
    var_5 = 1;
    if (temp_2 == arg2) {
        goto block_30;
    }
block_35:
    var_7_2 = var_5 + M2C_FIELD(var_3, u8 *, 1);
loop_36:
    var_7_2 += 1;
    if (var_7_2 >= 0x80) {
        goto block_41;
    }
    var_3 = temp_9_2 + var_7_2;
    temp_2_2 = *var_3;
    if (temp_2_2 == 0) {
        goto loop_36;
    }
    if (temp_2_2 == -1) {
        goto block_41;
    }
    var_5 = var_7_2 + 1;
    if (temp_2_2 == arg2) {
        goto block_30;
    }
    if (var_5 < 0x80) {
        goto block_35;
    }
block_41:
    if (var_10 == NULL) {
        goto block_44;
    }
    return var_10;
block_43:
    var_10 = var_3_2;
    goto block_54;
block_44:
    temp_9_3 = arg0 + 0x2C;
    if (var_12 == 0) {
        goto block_55;
    }
    temp_2_3 = M2C_FIELD(arg0, s8 *, 0x2C);
    var_7_3 = 0;
    var_3_2 = temp_9_3;
    if (temp_2_3 == 0) {
        goto loop_49;
    }
    if (temp_2_3 == -1) {
        goto block_54;
    }
    var_4 = 1;
    if (temp_2_3 == arg2) {
        goto block_43;
    }
block_48:
    var_7_3 = var_4 + M2C_FIELD(var_3_2, u8 *, 1);
loop_49:
    var_7_3 += 1;
    if (var_7_3 >= 0x40) {
        goto block_54;
    }
    var_3_2 = temp_9_3 + var_7_3;
    temp_2_4 = *var_3_2;
    if (temp_2_4 == 0) {
        goto loop_49;
    }
    if (temp_2_4 == -1) {
        goto block_54;
    }
    var_4 = var_7_3 + 1;
    if (temp_2_4 == arg2) {
        goto block_43;
    }
    if (var_4 < 0x40) {
        goto block_48;
    }
block_54:
    var_2 = var_10;
    if (var_10 != NULL) {
        goto block_28;
    }
block_55:
    return NULL;
}
