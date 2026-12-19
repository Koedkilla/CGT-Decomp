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

M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_00556574;
extern void *D_005627C8;
extern s32 D_006335A0;

s32 func_0024CAC0(void *arg0, s32 arg1) {
    M2C_UNK var_5;
    s32 var_4;
    void *temp_2;
    void *temp_3;
    void *temp_5;

    switch (arg1) {                                 /* switch 1 */
    case 21:                                        /* switch 1 */
        temp_3 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60), 0x1F5, NULL);
        temp_5 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(D_005627C8, s32 *, 0xB0);
        M2C_FIELD(temp_5, M2C_UNK (**)(void *, void *), 0x74)(arg0 + M2C_FIELD(temp_5, s16 *, 0x70), temp_5);
        return 1;
    case 22:                                        /* switch 1 */
        temp_2 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x64)(arg0 + M2C_FIELD(temp_2, s16 *, 0x60), 0x1F6, arg0);
    default:                                        /* switch 1 */
    case 4:                                         /* switch 1 */
    case 6:                                         /* switch 1 */
    case 7:                                         /* switch 1 */
    case 8:                                         /* switch 1 */
    case 9:                                         /* switch 1 */
    case 10:                                        /* switch 1 */
    case 11:                                        /* switch 1 */
    case 12:                                        /* switch 1 */
    case 13:                                        /* switch 1 */
    case 14:                                        /* switch 1 */
    case 15:                                        /* switch 1 */
    case 16:                                        /* switch 1 */
    case 17:                                        /* switch 1 */
    case 18:                                        /* switch 1 */
    case 19:                                        /* switch 1 */
    case 20:                                        /* switch 1 */
    case 23:                                        /* switch 1 */
    case 24:                                        /* switch 1 */
    case 25:                                        /* switch 1 */
    case 26:                                        /* switch 1 */
    case 27:                                        /* switch 1 */
    case 28:                                        /* switch 1 */
    case 29:                                        /* switch 1 */
        return 0;
    case 5:                                         /* switch 1 */
        switch (D_00556574) {                       /* switch 2; irregular */
        case 2:                                     /* switch 2 */
            var_4 = D_006335A0;
            var_5 = 0x8E9E69B0;
block_12:
            func_003BC678(var_4, var_5, 4);
            return 1;
        case 3:                                     /* switch 2 */
        case 1:                                     /* switch 2 */
            var_4 = D_006335A0;
            var_5 = 0x2AC24A2B;
            goto block_12;
        }
        break;
    }
}
