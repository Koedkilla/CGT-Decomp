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
M2C_UNK func_00432340(void **, s32 *);              /* extern */
M2C_UNK func_004363A0(void **, M2C_UNK *);          /* extern */
s32 **func_004CA198(s32);                           /* extern */
M2C_UNK func_004CA1E8(s32 **);                      /* extern */
s32 gs_gp_004343e8(void **, s32 *);                 /* extern */
extern M2C_UNK D_0060F650;
extern M2C_UNK D_0060F6F0;
extern M2C_UNK D_0060FA98;

s32 gs_gp_004359f0(void **arg0) {
    s32 **temp_2;
    s32 **var_17;
    s32 **var_17_2;
    s32 **var_17_3;
    s32 *var_16;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_18;
    s32 var_3;
    void *temp_19;
    void *temp_2_3;

    temp_19 = *arg0;
    temp_4 = M2C_FIELD(temp_19, s32 *, 0x22C);
    var_18 = 0;
    if (temp_4 > 0) {
        temp_2 = func_004CA198(temp_4 * 4);
        if (temp_2 != NULL) {
            var_16 = M2C_FIELD(temp_19, s32 **, 0x440);
            var_17 = temp_2;
            if (var_16 != NULL) {
                var_3 = *var_16;
loop_7:
                if ((var_3 == 3) && (M2C_FIELD(var_16, s32 *, 0x14) != 5) && (M2C_FIELD(M2C_FIELD(var_16, void **, 4), s32 *, 0x158) == 0)) {
                    if (var_18 >= M2C_FIELD(temp_19, s32 *, 0x22C)) {
                        func_003543E8(&D_0060F6F0, 0x563, &D_0060FA98);
                    }
                    *var_17 = var_16;
                    var_17 += 4;
                    var_18 += 1;
                    M2C_FIELD(M2C_FIELD(var_16, void **, 4), s32 *, 0x158) = 1;
                }
                var_16 = M2C_FIELD(var_16, s32 **, 0x20);
                if (var_16 != NULL) {
                    var_3 = *var_16;
                    goto loop_7;
                }
            }
            var_17_2 = temp_2;
            if (var_18 > 0) {
                var_16_2 = var_18;
                do {
                    temp_2_2 = gs_gp_004343e8(arg0, *var_17_2);
                    var_16_2 -= 1;
                    if (temp_2_2 != 0) {
                        M2C_FIELD(*var_17_2, s32 *, 0x1C) = temp_2_2;
                    }
                    var_17_2 += 4;
                } while (var_16_2 != 0);
            }
            var_16_3 = var_18;
            if (var_18 > 0) {
                var_17_3 = temp_2;
                do {
                    temp_2_3 = M2C_FIELD(*var_17_3, void **, 4);
                    M2C_FIELD(temp_2_3, s32 *, 0x158) = 0;
                    if (M2C_FIELD(temp_2_3, s32 *, 0x15C) != 0) {
                        func_00432340(arg0, *var_17_3);
                    }
                    var_16_3 -= 1;
                    var_17_3 += 4;
                } while (var_16_3 != 0);
            }
            func_004CA1E8(temp_2);
            goto block_27;
        }
        func_004363A0(arg0, &D_0060F650);
        return 1;
    }
block_27:
    return 0;
}
