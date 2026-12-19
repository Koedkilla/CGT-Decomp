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

M2C_UNK func_00277D50(void *, void *);              /* extern */
M2C_UNK func_00277EF0(void *, void *);              /* extern */
s32 func_00385D38(s32, s32, M2C_UNK);               /* extern */
void *func_003BC350(s32, M2C_UNK, M2C_UNK, s32 *);  /* extern */
extern void *D_0055F930;
extern s32 D_005627C8;
extern s32 D_006270A0;
extern s32 D_006335A0;

void func_00277A08(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;
    u32 temp_3;
    void *var_16_2;
    void *var_16_3;

    M2C_FIELD(arg0, f32 *, 0x114) = 1.0f;
    var_16 = 0;
    M2C_FIELD(arg0, f32 *, 0x118) = (f32) ((f32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0) * 0.0020833334f);
    temp_3 = M2C_FIELD(func_003BC350(D_006335A0, 4, 0x200, &D_006335A0), u32 *, 0x10);
    switch (temp_3) {                               /* switch 1; irregular */
    case 0xD68E3E0E:                                /* switch 1 */
    case 0xE7819B23:                                /* switch 1 */
    case 0x8E062B8B:                                /* switch 1 */
    case 0x2AC24A2B:                                /* switch 1 */
    case 0x56A37627:                                /* switch 1 */
    case 0x215067A4:                                /* switch 1 */
        /* fallthrough */
    case 0xD82DCF1B:                                /* switch 1 */
    case 0x80862421:                                /* switch 1 */
    case 0x607ABCAB:                                /* switch 1 */
    case 0x4DF44DC5:                                /* switch 1 */
    case 0x21ACCDAD:                                /* switch 1 */
    case 0x154D46CD:                                /* switch 1 */
        var_16 = func_00385D38(D_005627C8, D_006270A0, 3) == 1;
        break;
    case 0x66BAFAA4:                                /* switch 1 */
        if (func_00385D38(D_005627C8, D_006270A0, 3) == 1) {
            var_16 = 1;
            if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
                M2C_FIELD(arg0, s32 *, 0x6C) = 0;
                if (M2C_FIELD(arg0, s32 *, 0x110) != 0) {
                    var_16_2 = M2C_FIELD(arg0, void **, 0x10C);
                    if (var_16_2 != NULL) {
loop_37:
                        switch (M2C_FIELD(arg0, s32 *, 0x6C)) { /* switch 2; irregular */
                        case 0:                     /* switch 2 */
                            func_00277D50(arg0, var_16_2);
                            break;
                        case 1:                     /* switch 2 */
                            func_00277EF0(arg0, var_16_2);
                            break;
                        }
                        var_16_2 = M2C_FIELD(var_16_2, void **, 0x30);
                        if (var_16_2 != NULL) {
                            goto loop_37;
                        }
                    }
                case 0x8E9E69B0:                    /* switch 1 */
block_56:
                    var_16 = 1;
                }
            }
        }
        break;
    case 0xEADC05F4:                                /* switch 1 */
        temp_2 = func_00385D38(D_005627C8, D_006270A0, 3);
        if (temp_2 == 1) {
            var_16 = 1;
            if (M2C_FIELD(arg0, s32 *, 0x6C) != temp_2) {
                M2C_FIELD(arg0, s32 *, 0x6C) = temp_2;
                if (M2C_FIELD(arg0, s32 *, 0x110) != 0) {
                    var_16_3 = M2C_FIELD(arg0, void **, 0x10C);
                    if (var_16_3 != NULL) {
                        do {
                            temp_2_2 = M2C_FIELD(arg0, s32 *, 0x6C);
                            switch (temp_2_2) {     /* switch 3; irregular */
                            case 0:                 /* switch 3 */
                                func_00277D50(arg0, var_16_3);
                                break;
                            case 1:                 /* switch 3 */
                                func_00277EF0(arg0, var_16_3);
                                break;
                            }
                            var_16_3 = M2C_FIELD(var_16_3, void **, 0x30);
                        } while (var_16_3 != NULL);
                    }
                    goto block_56;
                }
            }
        }
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) & 0xFFFF7FFF) | (var_16 << 0xF));
}
