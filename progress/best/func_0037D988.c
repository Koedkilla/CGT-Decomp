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

s32 func_003724A0(s32);                             /* extern */
M2C_UNK func_00445F80(s32, s32);                    /* extern */
M2C_UNK func_00445FC0(s32, M2C_UNK *);              /* extern */
extern M2C_UNK D_00606E40;
extern M2C_UNK D_00607248;
extern M2C_UNK D_00607258;
extern M2C_UNK D_00607268;

void func_0037D988(s32 arg1, s32 arg2, void *arg3) {
    s32 temp_5;
    s32 var_5;

    switch (arg1) {                                 /* switch 1 */
    case 0x1:                                       /* switch 1 */
        func_00445FC0(arg2, arg3 + 0x678);
        return;
    case 0xA:                                       /* switch 1 */
        var_5 = M2C_FIELD(arg3, s32 *, 0x6BC);
block_22:
        func_00445F80(arg2, var_5);
        return;
    case 0xB:                                       /* switch 1 */
        temp_5 = M2C_FIELD(arg3, s32 *, 0x6AC);
        switch (temp_5) {                           /* switch 2; irregular */
        case 2:                                     /* switch 2 */
            func_00445FC0(arg2, &D_00607258);
            return;
        case 1:                                     /* switch 2 */
            func_00445FC0(arg2, &D_00607248);
            return;
        default:                                    /* switch 2 */
            func_00445FC0(arg2, &D_00607268);
            return;
        }
        break;
    case 0x8:                                       /* switch 1 */
        func_00445F80(arg2, func_003724A0(M2C_FIELD(arg3, s32 *, 0xB8)));
        return;
    case 0x3:                                       /* switch 1 */
        func_00445F80(arg2, M2C_ERROR(/* Read from unset register $f1 */));
        return;
    case 0x5:                                       /* switch 1 */
        var_5 = M2C_FIELD(arg3, s32 *, 0x698);
        goto block_22;
    case 0x13:                                      /* switch 1 */
        var_5 = M2C_FIELD(arg3, s32 *, 0x6EC);
        goto block_22;
    case 0x33:                                      /* switch 1 */
        var_5 = M2C_FIELD(arg3, s32 *, 0x6A0);
        goto block_22;
    case 0x34:                                      /* switch 1 */
        var_5 = M2C_FIELD(arg3, s32 *, 0x69C);
        goto block_22;
    case 0x35:                                      /* switch 1 */
        var_5 = M2C_FIELD(arg3, s32 *, 0x6A8);
        goto block_22;
    case 0x36:                                      /* switch 1 */
        var_5 = M2C_FIELD(arg3, s32 *, 0x6AC);
        goto block_22;
    case 0x37:                                      /* switch 1 */
        var_5 = M2C_FIELD(arg3, s32 *, 0x6B4);
        goto block_22;
    case 0x38:                                      /* switch 1 */
        var_5 = M2C_FIELD(arg3, s32 *, 0x6B0);
        goto block_22;
    default:                                        /* switch 1 */
        func_00445FC0(arg2, &D_00606E40);
        return;
    }
}
