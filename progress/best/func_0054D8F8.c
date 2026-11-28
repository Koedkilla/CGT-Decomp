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

M2C_UNK func_00312CF8(s32);                         /* extern */
M2C_UNK func_003ED8D8(s32, s32, s32);               /* extern */
M2C_UNK func_003F73B8(s32, s32);                    /* extern */
M2C_UNK func_00418288(void *, void *);              /* extern */
M2C_UNK func_004184B8(void *, void *, s32 *);       /* extern */
M2C_UNK func_004186F8(void *, void *, s32 *);       /* extern */
M2C_UNK func_00418938(void *, void *, s32 *);       /* extern */
M2C_UNK func_004189B0(void *, void *, s32 *);       /* extern */
M2C_UNK func_00418CA0(void *, void *, s32 *);       /* extern */
M2C_UNK func_00418F60(void *, void *);              /* extern */
M2C_UNK func_004194D0(void *, void *);              /* extern */
M2C_UNK func_00419938(void *, void *);              /* extern */
M2C_UNK func_00419958(void *, void *);              /* extern */
M2C_UNK func_00419D38(void *, void *);              /* extern */
M2C_UNK func_00419E88(void *, void *);              /* extern */
M2C_UNK func_00419FE0(void *, void *);              /* extern */
M2C_UNK func_0041A950(void *, void *);              /* extern */
M2C_UNK func_0041AAF8(void *, void *);              /* extern */
extern s32 D_00567528;
extern M2C_UNK32 D_0056752C;

void func_0054D8F8(void *arg0, void *arg1) {
    s32 *temp_3_3;
    s32 temp_19;
    s32 temp_5;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_18;
    u32 temp_2;
    u32 temp_3_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;

    temp_19 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_19 & 1) {
        temp_2 = M2C_FIELD(arg1, u32 *, 0);
        switch (temp_2) {                           /* switch 1 */
        case 18:                                    /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x40) = 0xFFFFFFFF;
            func_0054D8F8(arg0, M2C_FIELD(arg1, s32 *, 8));
block_9:
            func_0054D8F8(arg0, M2C_FIELD(arg1, s32 *, 0xC));
            M2C_FIELD(arg0, s32 *, 0x40) = temp_19;
            break;
        case 19:                                    /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x40) = 0xFFFFFFFF;
            temp_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
            temp_6 = M2C_FIELD(temp_2_2, s32 *, 0x1A0);
            var_18 = temp_6;
            if (temp_6 != 0) {
                M2C_FIELD(temp_2_2, s32 *, 0x1A0) = 0;
                func_003ED8D8(M2C_FIELD(temp_2_2, s32 *, 0x14), 4, 0);
            } else {
                var_18 = 0;
            }
            func_0054D8F8(arg0, M2C_FIELD(arg1, s32 *, 8));
            temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
            if (M2C_FIELD(temp_3, s32 *, 0x1A0) != var_18) {
                M2C_FIELD(temp_3, s32 *, 0x1A0) = var_18;
                func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 4, var_18);
            }
            goto block_9;
        case 11:                                    /* switch 1 */
            func_00419938(arg1, M2C_FIELD(arg0, void **, 8));
            break;
        case 12:                                    /* switch 1 */
            func_00419958(arg1, M2C_FIELD(arg0, void **, 8));
            break;
        case 15:                                    /* switch 1 */
            func_00419D38(arg0, arg1);
            break;
        case 16:                                    /* switch 1 */
            func_0041A950(arg0, arg1);
            break;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) & 2) {
        temp_3_2 = M2C_FIELD(arg1, u32 *, 0);
        switch (temp_3_2) {                         /* switch 2 */
        case 0:                                     /* switch 2 */
            func_00418288(arg0, arg1);
        default:                                    /* switch 2 */
            break;
        case 1:                                     /* switch 2 */
        case 2:                                     /* switch 2 */
            D_0056752C = (M2C_UNK32) M2C_FIELD(arg1, u64 *, 0x38);
            D_00567528 = ((u64) M2C_FIELD(arg1, u64 *, 0x38) >> 0x21) & 0xFF & 1;
            func_004184B8(arg0, arg1, &D_00567528);
            break;
        case 3:                                     /* switch 2 */
        case 4:                                     /* switch 2 */
            D_0056752C = (M2C_UNK32) M2C_FIELD(arg1, u64 *, 0x38);
            D_00567528 = ((u64) M2C_FIELD(arg1, u64 *, 0x38) >> 0x21) & 0xFF & 1;
            func_004189B0(arg0, arg1, &D_00567528);
            break;
        case 17:                                    /* switch 2 */
            D_0056752C = (M2C_UNK32) M2C_FIELD(arg1, u64 *, 0x38);
            D_00567528 = ((u64) M2C_FIELD(arg1, u64 *, 0x38) >> 0x21) & 0xFF & 1;
            func_00418CA0(arg0, arg1, &D_00567528);
            break;
        case 6:                                     /* switch 2 */
            func_003F73B8(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC));
            break;
        case 7:                                     /* switch 2 */
            temp_5 = M2C_FIELD(arg1, s32 *, 8);
            temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
            temp_6_2 = M2C_FIELD(arg1, s32 *, 0xC);
            temp_3_3 = temp_4 + 0x190 + (temp_5 * 4);
            if (*temp_3_3 != temp_6_2) {
                *temp_3_3 = temp_6_2;
                func_003ED8D8(M2C_FIELD(temp_4, s32 *, 0x14), temp_5, temp_6_2);
            }
            break;
        case 8:                                     /* switch 2 */
            func_00418F60(arg0, arg1);
            break;
        case 9:                                     /* switch 2 */
            func_004194D0(arg0, arg1);
            break;
        case 13:                                    /* switch 2 */
            func_00419FE0(arg0, arg1);
            break;
        case 14:                                    /* switch 2 */
            func_00419E88(arg0, arg1);
            break;
        case 20:                                    /* switch 2 */
            func_00312CF8(M2C_FIELD(arg1, s32 *, 8));
            break;
        case 5:                                     /* switch 2 */
            D_0056752C = (M2C_UNK32) M2C_FIELD(arg1, u64 *, 0x38);
            D_00567528 = ((u64) M2C_FIELD(arg1, u64 *, 0x38) >> 0x21) & 0xFF & 1;
            func_004186F8(arg0, arg1, &D_00567528);
            break;
        case 21:                                    /* switch 2 */
            func_0041AAF8(arg0, arg1);
            break;
        case 22:                                    /* switch 2 */
            D_0056752C = (M2C_UNK32) M2C_FIELD(arg1, u64 *, 0x38);
            D_00567528 = ((u64) M2C_FIELD(arg1, u64 *, 0x38) >> 0x21) & 0xFF & 1;
            func_00418938(arg0, arg1, &D_00567528);
            break;
        }
    }
    D_00567528 = 0;
    D_0056752C = 0;
}
