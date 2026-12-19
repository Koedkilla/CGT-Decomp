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

M2C_UNK func_0022C4F0(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_0022F000(void *, void *, M2C_UNK);     /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;

void func_00112E38(void *arg0) {
    s32 **var_3;
    s32 **var_3_3;
    s32 *temp_2_2;
    s32 *var_2_2;
    s32 temp_2;
    s32 temp_2_3;
    s32 var_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_3_2;
    u32 temp_4;
    u32 temp_4_2;
    u8 temp_3;

    var_2 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x180) > 0.0f)) {
        var_2 = 0;
    }
    if (var_2 != 0) {
        temp_3 = M2C_FIELD(arg0, u8 *, 0x11);
        if ((temp_3 ^ D_0055F920) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0) == (temp_3 != D_0055F920)) {
                var_3 = arg0 + 0x254;
                var_2_2 = M2C_FIELD(arg0, s32 **, 0x254);
loop_6:
                if (var_2_2 == NULL) {
                    var_3 += 0x18;
                    goto block_16;
                }
                temp_2 = *var_2_2;
                switch (temp_2) {                   /* irregular */
                case 1:
                    var_2_3 = 1;
                    break;
                default:
                    var_3 += 0x18;
block_16:
                    if ((u32) var_3 < (u32) (arg0 + 0x29C)) {
                        var_2_2 = *var_3;
                        goto loop_6;
                    }
                    var_2_3 = 0;
                    break;
                case 0:
                    var_2_3 = 1;
                    break;
                }
                if (var_2_3 != 0) {
                    var_3_2 = 1;
                    if (!(M2C_FIELD(arg0, f32 *, 0xD60) > 1.0f)) {
                        var_3_2 = 0;
                    }
                    if (var_3_2 == 1) {
                        if ((u32) M2C_FIELD(arg0, u32 *, 0x29C) >= 3U) {
                            goto block_44;
                        }
                        goto block_43;
                    }
                    goto block_26;
                }
block_26:
                temp_4 = M2C_FIELD(D_0055F988, u32 *, 0x14);
                if (((u32) (M2C_FIELD(arg0, s32 *, 0x2CC) + 0xEA60) < temp_4) && ((u32) (M2C_FIELD(arg0, s32 *, 0x2C0) + 0xEA60) < temp_4)) {
                    func_0022F000(arg0, arg0, 0xEA60);
                }
            } else {
                goto block_30;
            }
        } else {
block_30:
            var_3_3 = arg0 + 0x254;
loop_31:
            temp_2_2 = *var_3_3;
            if (temp_2_2 == NULL) {
                var_3_3 += 0x18;
                goto block_39;
            }
            temp_2_3 = *temp_2_2;
            if (temp_2_3 == 1) {
                var_2_4 = 1;
            } else {
                var_3_3 += 0x18;
                if (temp_2_3 == 0) {
                    var_2_4 = 1;
                } else {
block_39:
                    if ((u32) var_3_3 >= (u32) (arg0 + 0x29C)) {
                        var_2_4 = 0;
                    } else {
                        goto loop_31;
                    }
                }
            }
            if (var_2_4 != 0) {
                if ((u32) M2C_FIELD(arg0, u32 *, 0x29C) < 3U) {
block_43:
                    func_0022C4F0(arg0, 3, 1);
                } else {
block_44:
                    if (M2C_FIELD(arg0, u32 *, 0x29C) != 4) {
                        if ((u32) (M2C_FIELD(arg0, s32 *, 0x2D0) + 0x1B58) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
                            func_0022C4F0(arg0, 4, 1);
                        }
                    }
                }
            } else {
                temp_4_2 = M2C_FIELD(D_0055F988, u32 *, 0x14);
                if (((u32) (M2C_FIELD(arg0, s32 *, 0x2CC) + 0xEA60) < temp_4_2) && ((u32) (M2C_FIELD(arg0, s32 *, 0x2C0) + 0xEA60) < temp_4_2)) {
                    func_0022F000(arg0, arg0, 0xEA60);
                }
            }
        }
    }
}
