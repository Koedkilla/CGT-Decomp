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

M2C_UNK func_001EF750(void *, M2C_UNK);             /* extern */
s32 func_001FB068(void *);                          /* extern */
s32 func_001FBD08(void *);                          /* extern */
void *func_00317658(s32, u8, M2C_UNK);              /* extern */
M2C_UNK func_0032D438(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0032D470(s32, M2C_UNK);                /* extern */
extern s32 D_0055F980;
extern M2C_UNK D_0055F9B8;
extern void *D_0055F9CC;
extern u8 D_005623E8;
extern s32 D_00631960;

void func_0014F1C0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK var_21;
    s32 var_2;
    u32 temp_2;
    u32 temp_4_2;
    u32 temp_4_3;
    u32 temp_4_4;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4;
    void *temp_4_5;
    void *var_16;

    if ((arg2 == 1) && (temp_4 = M2C_FIELD(arg0, void **, 0x3E0), (temp_4 != NULL))) {
        if (func_001FB068(temp_4) != 0) {
            goto block_4;
        }
    } else {
block_4:
        var_21 = 0;
        if (arg1 == 1) {
            var_21 = 1;
            func_0032D438(*((M2C_FIELD(arg0, u32 *, 0x4DC) * 4) + &D_0055F9B8), 1, 0);
            func_0032D470(*((M2C_FIELD(arg0, u32 *, 0x4DC) * 4) + &D_0055F9B8), 0);
        } else {
            temp_2 = M2C_FIELD(arg0, u32 *, 0x4DC);
            if (arg1 == 2) {
                var_21 = 1;
                func_0032D470(*((temp_2 * 4) + &D_0055F9B8), 1);
                func_0032D438(*((M2C_FIELD(arg0, u32 *, 0x4DC) * 4) + &D_0055F9B8), 0, 0);
                temp_4_2 = M2C_FIELD(arg0, u32 *, 0x4DC);
                if (temp_4_2 < 2U) {
                    M2C_FIELD((D_0055F980 + (temp_4_2 * 4)), s32 *, 0x2C4) = 1;
                }
            } else {
                func_0032D438(*((temp_2 * 4) + &D_0055F9B8), 0, 0);
                func_0032D470(*((M2C_FIELD(arg0, u32 *, 0x4DC) * 4) + &D_0055F9B8), 0);
                temp_4_3 = M2C_FIELD(arg0, u32 *, 0x4DC);
                if (temp_4_3 < 2U) {
                    var_2 = M2C_FIELD((D_0055F980 + (temp_4_3 * 4)), s32 *, 0x2C4);
                } else {
                    var_2 = 0;
                }
                if (var_2 != 0) {
                    temp_4_4 = M2C_FIELD(arg0, u32 *, 0x4DC);
                    if (temp_4_4 < 2U) {
                        M2C_FIELD((D_0055F980 + (temp_4_4 * 4)), s32 *, 0x2C4) = 0;
                    }
                }
            }
        }
        if (arg2 != 1) {
            temp_4_5 = M2C_FIELD(arg0, void **, 0x3E0);
            if ((temp_4_5 != NULL) && (func_001FB068(temp_4_5) != 0)) {
                func_001EF750(M2C_FIELD(arg0, void **, 0x3E0), var_21);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E0), s32 *, 0x948) = arg1;
            }
        } else {
            if (arg3 == arg2) {
                if (arg1 == 0) {
                    temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0xF0), D_00631960, 0xBE6, 0, D_0055F9CC);
                } else {
                    temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0xF0), D_00631960, 0x4BE, 0, D_0055F9CC);
                }
            }
            temp_3 = M2C_FIELD(arg0, void **, 0x3E0);
            if (temp_3 != NULL) {
                var_16 = func_00317658(D_0055F9C0, M2C_FIELD(temp_3, u8 *, 0x11), 1);
                if (var_16 != NULL) {
                    do {
                        if ((func_001FBD08(var_16) == M2C_FIELD(arg0, s32 *, 0x424)) && ((M2C_FIELD(var_16, u8 *, 0x46) == D_005623E8) == 1) && (func_001FB068(var_16) != 0)) {
                            func_001EF750(var_16, var_21);
                            M2C_FIELD(var_16, s32 *, 0x948) = arg1;
                        }
                        var_16 = M2C_FIELD(var_16, void **, 0x14);
                    } while (var_16 != NULL);
                }
            }
        }
    }
}
