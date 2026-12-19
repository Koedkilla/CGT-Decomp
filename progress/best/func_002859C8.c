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

M2C_UNK func_00285AF8(s32);                         /* extern */
M2C_UNK func_003D87C0(s32, M2C_UNK);                /* extern */
M2C_UNK func_003D8818(s32, M2C_UNK);                /* extern */
M2C_UNK func_003D8860(s32, s32);                    /* extern */
extern void *D_0055696C;
extern s32 D_00627958;

s32 func_002859C8(s32 arg0, s32 arg1) {
    s32 temp_3;

    switch (arg1) {                                 /* switch 1; irregular */
    case 0x1D:                                      /* switch 1 */
        func_003D8818(arg0, 0);
        func_003D8860(arg0, (D_00627958 + 1) & 0xFF);
        func_003D87C0(arg0, 0);
        break;
    case 0x1F5:                                     /* switch 1 */
        temp_3 = M2C_FIELD(D_0055696C, s32 *, 0x6C);
        switch (temp_3) {                           /* switch 2; irregular */
        case 4:                                     /* switch 2 */
            /* fallthrough */
        case 1:                                     /* switch 2 */
        case 3:                                     /* switch 2 */
            func_003D8818(arg0, 1);
            break;
        default:                                    /* switch 2 */
            func_003D8818(arg0, 0);
            break;
        }
        func_003D8860(arg0, (M2C_FIELD(D_0055696C, s32 *, 0x78) + 1) & 0xFF);
        func_00285AF8(arg0);
        break;
    default:                                        /* switch 1 */
        func_00285AF8(arg0);
        break;
    }
    return 0;
}
