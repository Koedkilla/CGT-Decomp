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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_00354738(s32, M2C_UNK *);                  /* extern */
M2C_UNK *func_0042AF00(s32);                        /* extern */
s32 func_004CA018(s32);                             /* extern */
M2C_UNK *func_004CA198(s32);                        /* extern */
M2C_UNK func_004CA1E8(M2C_UNK *);                   /* extern */
M2C_UNK gs_chat_0044fd90(void *, M2C_UNK, void *, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;
extern M2C_UNK D_006152E8;
extern M2C_UNK D_00615490;

void gs_chat_00467658(void *arg0, void *arg1) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *var_16;
    M2C_UNK *var_16_2;
    M2C_UNK *var_4_2;
    s32 temp_16;
    s32 temp_18;
    s32 var_17;
    s32 var_4;

    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0x11FC, &D_00614E30);
    }
    if ((M2C_FIELD(arg1, s32 *, 0x24) == 4) || (func_003543E8(&D_00614DF0, 0x1202, &D_006152E8), (M2C_FIELD(arg1, s32 *, 0x24) == 4))) {
        temp_18 = func_004CA018(M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 4));
        temp_16 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 8);
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            temp_2 = func_004CA198(temp_18 * 4);
            if (temp_2 != NULL) {
                var_17 = 0;
                var_16 = temp_2;
                var_4 = func_00354738(temp_16, &D_00615490);
loop_9:
                if ((var_17 < temp_18) && (var_4 != 0)) {
                    temp_2_2 = func_0042AF00(var_4);
                    *var_16 = temp_2_2;
                    if (temp_2_2 != NULL) {
                        var_16 += 4;
                        var_4 = func_00354738(0, &D_00615490);
                        var_17 += 1;
                        goto loop_9;
                    }
                }
                gs_chat_0044fd90(arg0, 4, arg0 + 0x510, var_17, temp_2);
                var_16_2 = temp_2;
                if (var_17 > 0) {
                    var_4_2 = *var_16_2;
loop_14:
                    var_17 -= 1;
                    var_16_2 += 4;
                    func_004CA1E8(var_4_2);
                    if (var_17 != 0) {
                        var_4_2 = *var_16_2;
                        goto loop_14;
                    }
                }
                func_004CA1E8(temp_2);
            }
        }
    }
}
