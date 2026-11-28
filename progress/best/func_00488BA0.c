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

s32 func_00488BA0(void *arg2, void *arg3) {
    s32 temp_2;
    s32 temp_6;

    if (M2C_FIELD(arg2, s32 *, 0x38) == 0) {
        if (M2C_FIELD(arg2, s32 *, 0x30) != 0) {
            M2C_FIELD(arg3, M2C_UNK32 *, 0x2C) = 0;
            M2C_FIELD(arg3, M2C_UNK32 *, 0x30) = 0;
            M2C_FIELD(arg3, M2C_UNK32 *, 0x34) = 0;
            M2C_FIELD(arg3, M2C_UNK32 *, 0x38) = 0;
            M2C_FIELD(arg3, M2C_UNK32 *, 0x3C) = 0;
            M2C_FIELD(arg3, M2C_UNK32 *, 8) = 0;
            temp_2 = M2C_FIELD(arg2, s32 *, 0x30);
            switch (temp_2) {                       /* switch 1 */
            case 1:                                 /* switch 1 */
                M2C_FIELD(arg3, M2C_UNK32 *, 0x10) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 8) = 0x3F800000;
                M2C_FIELD(arg3, M2C_UNK32 *, 0xC) = 0x3F800000;
                M2C_FIELD(arg3, s32 *, 0x14) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x18) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x1C) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x20) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x24) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x28) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x3C) = 0;
                break;
            case 7:                                 /* switch 1 */
                M2C_FIELD(arg3, M2C_UNK32 *, 0xC) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x3C) = 0x3F800000;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x10) = 0;
                M2C_FIELD(arg3, s32 *, 0x14) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x18) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x1C) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x20) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x24) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x28) = 0x3F800000;
                break;
            case 2:                                 /* switch 1 */
                M2C_FIELD(arg3, s32 *, 0x14) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x10) = 0x3F800000;
                M2C_FIELD(arg3, M2C_UNK32 *, 0xC) = 0x3F800000;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x18) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x1C) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x20) = 0;
block_15:
                M2C_FIELD(arg3, M2C_UNK32 *, 0x24) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x28) = 0;
                break;
            case 3:                                 /* switch 1 */
                M2C_FIELD(arg3, M2C_UNK32 *, 0xC) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x1C) = 0x3F800000;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x10) = 0;
                M2C_FIELD(arg3, s32 *, 0x14) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x18) = 0x3F800000;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x20) = 0;
                goto block_15;
            case 4:                                 /* switch 1 */
                M2C_FIELD(arg3, M2C_UNK32 *, 0xC) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x20) = 0x3F800000;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x10) = 0;
                M2C_FIELD(arg3, s32 *, 0x14) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x18) = 0x3F800000;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x1C) = 0;
                goto block_15;
            case 5:                                 /* switch 1 */
                M2C_FIELD(arg3, M2C_UNK32 *, 0xC) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x24) = 0x3F800000;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x10) = 0;
                M2C_FIELD(arg3, s32 *, 0x14) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x18) = 0x3F800000;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x1C) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x20) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x28) = 0;
                break;
            case 6:                                 /* switch 1 */
                M2C_FIELD(arg3, M2C_UNK32 *, 0xC) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x10) = 0;
                M2C_FIELD(arg3, s32 *, 0x14) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x18) = 0x3F800000;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x1C) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x20) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x24) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x28) = 0;
                temp_6 = M2C_FIELD(arg2, s32 *, 0x18);
                if (temp_6 != 3) {
                    if (temp_6 < 4) {
                        if (temp_6 == 2) {
                            M2C_FIELD(arg3, M2C_UNK32 *, 0x2C) = 0x3F800000;
                        } else {
                            M2C_FIELD(arg3, M2C_UNK32 *, 0x28) = 0x3F800000;
                        }
                    } else {
                        switch (temp_6) {           /* switch 2; irregular */
                        case 5:                     /* switch 2 */
                            M2C_FIELD(arg3, M2C_UNK32 *, 0x34) = 0x3F800000;
                            break;
                        case 4:                     /* switch 2 */
                            M2C_FIELD(arg3, M2C_UNK32 *, 0x38) = 0x3F800000;
                            break;
                        default:                    /* switch 2 */
                            M2C_FIELD(arg3, M2C_UNK32 *, 0x28) = 0x3F800000;
                            break;
                        }
                    }
                } else {
                    M2C_FIELD(arg3, M2C_UNK32 *, 0x30) = 0x3F800000;
                }
                break;
            default:                                /* switch 1 */
                M2C_FIELD(arg3, M2C_UNK32 *, 0xC) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x28) = 0x3F800000;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x10) = 0;
                M2C_FIELD(arg3, s32 *, 0x14) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x18) = 0x3F800000;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x1C) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x20) = 0;
                M2C_FIELD(arg3, M2C_UNK32 *, 0x24) = 0;
                break;
            }
            M2C_FIELD(arg3, f32 *, 4) = 1.0f;
            M2C_FIELD(arg3, f32 *, 0) = 1.0f;
            return 0xB;
        }
        return 1;
    }
    return 8;
}
