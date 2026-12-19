/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00116BF0(void *, M2C_UNK);             /* extern */
s32 func_0012C148(s32, void *, void *, M2C_UNK);    /* extern */
s32 func_0012C358(s32, void *, void *, s32, u32);   /* extern */
s32 func_0012C480(s32, void *);                     /* extern */
M2C_UNK func_0022CC00(void *, M2C_UNK, void *, u32, s32); /* extern */
M2C_UNK func_004813B0(s32, M2C_UNK);                /* extern */
extern s32 D_00551538;
extern void *D_005520AC;
extern s8 D_0055F920;
extern void *D_0055F988;

void func_001E24E8(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_17;
    s32 temp_20;
    s32 temp_2;
    s32 temp_4;
    s32 temp_7_2;
    s32 temp_8;
    s32 var_21;
    u32 temp_5;
    u32 temp_5_2;
    u32 temp_7;
    u32 temp_8_2;
    u32 var_5;
    u32 var_5_2;
    u8 temp_3;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_6;
    void *temp_6_2;

    temp_6 = M2C_FIELD(arg0, void **, 0x1E4);
    if ((temp_6 != NULL) && (M2C_FIELD(temp_6, s32 *, 0) == 1)) {
        temp_f0 = M2C_FIELD(temp_6, f32 *, 0x180);
        if (temp_f0 <= 0.0f) {
            temp_5 = M2C_FIELD(temp_6, u32 *, 0xD70);
            temp_8 = temp_5 < (u32) M2C_FIELD(arg0, u32 *, 0x2B4);
            temp_7 = M2C_FIELD(D_0055F988, s32 *, 0x14) - temp_5;
            if (!(temp_f0 > 0.0f)) {
                var_5 = 0;
                if (M2C_FIELD(temp_6, s32 *, 0xDD8) == arg0) {
                    if (M2C_FIELD(D_005520AC, s32 *, 0x30) == 2) {
                        goto block_6;
                    }
                    var_5 = ((M2C_FIELD(arg0, u8 *, 0x11) ^ D_0055F920) == 0) ? 0x5DCU : 0xBB8U;
                }
            } else {
block_6:
                var_5 = 0;
            }
            if (var_5 >= temp_7) {
                if (temp_8 == 1) {
                    goto block_11;
                }
            } else {
block_11:
                func_0022CC00(arg0, 0, temp_6, temp_7, temp_8);
            }
        }
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x720);
    if ((temp_6_2 != NULL) && (M2C_FIELD(temp_6_2, s32 *, 0) == 1)) {
        temp_f0_2 = M2C_FIELD(temp_6_2, f32 *, 0x180);
        if (temp_f0_2 <= 0.0f) {
            temp_5_2 = M2C_FIELD(temp_6_2, u32 *, 0xD70);
            temp_7_2 = temp_5_2 < (u32) M2C_FIELD(arg0, u32 *, 0x2B4);
            temp_8_2 = M2C_FIELD(D_0055F988, s32 *, 0x14) - temp_5_2;
            if (!(temp_f0_2 > 0.0f)) {
                var_5_2 = 0;
                if (M2C_FIELD(temp_6_2, s32 *, 0xDD8) == arg0) {
                    if (M2C_FIELD(D_005520AC, s32 *, 0x30) == 2) {
                        goto block_18;
                    }
                    var_5_2 = ((M2C_FIELD(arg0, u8 *, 0x11) ^ D_0055F920) == 0) ? 0x5DCU : 0xBB8U;
                }
            } else {
block_18:
                var_5_2 = 0;
            }
            if ((var_5_2 < temp_8_2) || (temp_7_2 == 1)) {
                if (temp_7_2 == 0) {
                    temp_3 = M2C_FIELD(arg0, u8 *, 0x11);
                    if ((temp_3 ^ D_0055F920) != 0) {
                        temp_20 = M2C_FIELD(arg0, s32 *, 0x1060);
                        var_21 = 0;
                        if (temp_6_2 != NULL) {
                            temp_17 = M2C_FIELD(temp_6_2, s32 *, 0);
                            if (temp_17 == (temp_3 != D_0055F920)) {
                                temp_2 = func_0012C358(D_00551538, arg0, temp_6_2, temp_7_2, temp_8_2);
                                if (temp_2 == temp_17) {
                                    var_21 = ((func_0012C148(D_00551538, arg0, M2C_FIELD(arg0, void **, 0x720), 0x13) ^ 1) != 0) ? 0 : temp_2;
                                }
                            }
                        }
                        if ((func_0012C480(D_00551538, arg0) == 0) || (var_21 == 1)) {
                            if (temp_20 != 0) {
                                func_004813B0(temp_20, 0x1B);
                            }
                        }
                    }
                }
                func_00116BF0(arg0, 0);
            }
        }
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0xA24);
    if (temp_2_2 != NULL) {
        temp_3_2 = M2C_FIELD(temp_2_2, void **, 0x2C);
        if ((temp_3_2 != NULL) && ((temp_4 = M2C_FIELD(temp_3_2, s32 *, 0), (temp_4 == 1)) || (temp_4 == 0)) && (M2C_FIELD(temp_3_2, f32 *, 0x180) <= 0.0f)) {
            M2C_FIELD(arg0, void **, 0xA24) = NULL;
        }
    }
}
