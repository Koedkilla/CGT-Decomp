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

M2C_UNK func_001072A8(void *, M2C_UNK);             /* extern */
M2C_UNK func_001324C8(s32, s32, void *, s32, void *, M2C_UNK, M2C_UNK); /* extern */
s32 func_001FAFC8(void *);                          /* extern */
extern s32 D_00551834;
extern s8 D_0055F920;
extern void *D_0055F988;

void func_001E1378(void *arg0) {
    s32 temp_3;
    s32 var_5;
    s32 var_6;
    u32 temp_4;
    u64 temp_2;
    u64 temp_7;
    u64 var_2;
    void *temp_2_2;
    void *temp_3_2;
    void *var_6_2;
    void *var_6_3;

    if ((M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) && (func_001FAFC8(arg0) != 0) && ((temp_4 = M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0xD70), temp_7 = M2C_FIELD(arg0, u64 *, 0x1380), ((temp_4 < 0xBB9U) == 0)) || ((temp_7 >> 2) & 0xFF & 1))) {
        temp_2 = M2C_FIELD(arg0, u64 *, 0x1378);
        var_5 = (temp_2 >> 0x25) & 0xFF & 1;
        var_6 = 0;
        if (var_5 != 0) {
            var_2 = temp_2 >> 0x33;
            if (temp_4 >= 0x1389U) {
                var_5 = 0;
                var_6 = 1;
                goto block_7;
            }
        } else {
block_7:
            var_2 = temp_2 >> 0x33;
        }
        temp_3 = (temp_7 >> 2) & 0xFF & 1;
        if ((((temp_3 != 0) ? 1 : (!(var_2 & 0xFF & 1) ? 1 : var_6)) != 0) && ((var_5 == 0) || (temp_3 != 0))) {
            if ((M2C_FIELD(arg0, s32 *, 0x970) == 0) && (M2C_FIELD(arg0, s32 *, 8) & 1)) {
                temp_3_2 = M2C_FIELD(arg0, void **, 0x2C);
                if (temp_3_2 != NULL) {
                    var_6_2 = temp_3_2;
                    if (M2C_FIELD(var_6_2, void **, 0x1C0) != NULL) {
                        var_6_2 = M2C_FIELD(var_6_2, void **, 0x1C0);
loop_16:
                        if (M2C_FIELD(var_6_2, void **, 0x1C0) != NULL) {
                            var_6_2 = M2C_FIELD(var_6_2, void **, 0x1C0);
                            goto loop_16;
                        }
                    }
                    var_6_3 = (M2C_FIELD(var_6_2, s32 *, 0x1A0) == 0) ? NULL : var_6_2;
                } else {
                    var_6_3 = NULL;
                }
                func_001324C8(D_00551834, M2C_FIELD(arg0, s32 *, 0xDD8), var_6_3, M2C_FIELD(arg0, s32 *, 0x1C), arg0, 0, 1);
            }
            temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x1C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x18), 0, 0);
            func_001072A8(arg0, 0);
        }
    }
}
