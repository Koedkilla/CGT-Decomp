/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_004CA1E8(s32, M2C_UNK);                /* extern */
s32 func_004CB060(s32, s32);                        /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614F58;

s32 gs_chat_00462d88(void *arg0, s32 *arg1, s32 arg2) {
    s32 sp0;
    s32 sp4;
    s32 *var_23;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_17;
    s32 var_21;
    s32 var_22;
    s32 var_30;
    s8 *var_19;
    s8 temp_3;
    s8 var_20;
    void *temp_16;

    var_21 = 0;
    var_22 = arg2;
    var_23 = arg1;
    sp0 = 0;
    sp4 = 0;
    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0x49A, &D_00614F58);
    }
    temp_3 = M2C_FIELD(arg0, s8 *, 0);
    switch (temp_3) {                               /* switch 1; irregular */
    case 43:                                        /* switch 1 */
        var_30 = 1;
block_8:
        var_19 = arg0 + 1;
        var_20 = M2C_FIELD(arg0, s8 *, 1);
loop_9:
        var_19 += 1;
        switch (var_20) {                           /* switch 2 */
        case 0x2B:                                  /* switch 2 */
            var_30 = 1;
        default:                                    /* switch 2 */
block_27:
            var_17 = -1;
            break;
        case 0x2D:                                  /* switch 2 */
            var_30 = 0;
            goto block_27;
        case 0x0:                                   /* switch 2 */
            var_17 = 0;
            var_21 = 0;
            break;
        case 0x69:                                  /* switch 2 */
            var_17 = 2;
            var_21 = 0;
            break;
        case 0x6C:                                  /* switch 2 */
            var_17 = 3;
            var_21 = 1;
            break;
        case 0x70:                                  /* switch 2 */
            var_17 = 4;
            var_21 = 0;
            break;
        case 0x73:                                  /* switch 2 */
            var_17 = 5;
            var_21 = 0;
            break;
        case 0x6B:                                  /* switch 2 */
            var_17 = 6;
            var_21 = 1;
            break;
        case 0x6D:                                  /* switch 2 */
            var_17 = 7;
            var_21 = 0;
            break;
        case 0x6E:                                  /* switch 2 */
            var_17 = 8;
            var_21 = 0;
            break;
        case 0x74:                                  /* switch 2 */
            var_17 = 9;
            var_21 = 0;
            break;
        case 0x6F:                                  /* switch 2 */
            var_17 = 0xA;
            var_21 = 1;
            break;
        case 0x76:                                  /* switch 2 */
            var_17 = 0xB;
            var_21 = 1;
            break;
        case 0x62:                                  /* switch 2 */
            var_17 = 1;
            var_21 = 1;
            break;
        case 0x75:                                  /* switch 2 */
            var_17 = 0xC;
            var_21 = 0;
            break;
        case 0x77:                                  /* switch 2 */
            var_17 = 0xD;
            var_21 = 0;
            break;
        }
        if (var_17 != -1) {
            temp_18 = sp4 + 1;
            temp_2 = func_004CB060(sp0, temp_18 * 0xC);
            if (temp_2 != 0) {
                sp0 = temp_2;
                temp_16 = temp_2 + (sp4 * 0xC);
                sp4 = temp_18;
                func_004C7374(temp_16, 0, 0xC);
                M2C_FIELD(temp_16, s32 *, 0) = var_17;
                M2C_FIELD(temp_16, s32 *, 4) = var_30;
                if (var_21 != 0) {
                    if (var_22 <= 0) {
                        M2C_FIELD(temp_16, s32 *, 8) = 0;
                    } else {
                        temp_2_2 = *var_23;
                        var_22 -= 1;
                        var_23 += 4;
                        M2C_FIELD(temp_16, s32 *, 8) = temp_2_2;
                    }
                }
                goto block_35;
            }
            func_004CA1E8(sp0, 0);
            return 0;
        }
block_35:
        if (var_20 != 0) {
            var_20 = *var_19;
            goto loop_9;
        }
        return sp0;
    case 45:                                        /* switch 1 */
        var_30 = 0;
        goto block_8;
    default:                                        /* switch 1 */
        return 0;
    }
}
