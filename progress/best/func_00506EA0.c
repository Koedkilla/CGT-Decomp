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

void func_00506EA0(void *arg0, u32 arg1, u32 arg2) {
    s32 var_3;

    switch (arg1) {                                 /* switch 1 */
    case 5:                                         /* switch 1 */
        break;
    case 3:                                         /* switch 1 */
        var_3 = (M2C_FIELD(arg0, s32 *, 0x10C) & 0xFFFFF3FF) | 0x400;
block_5:
        M2C_FIELD(arg0, s32 *, 0x10C) = var_3;
        break;
    case 4:                                         /* switch 1 */
        M2C_FIELD(arg0, s32 *, 0x10C) = (s32) (M2C_FIELD(arg0, s32 *, 0x10C) | 0xC00);
        break;
    default:                                        /* switch 1 */
    case 0:                                         /* switch 1 */
    case 1:                                         /* switch 1 */
    case 2:                                         /* switch 1 */
        var_3 = M2C_FIELD(arg0, s32 *, 0x10C) & 0xFFFFF3FF;
        goto block_5;
    }
    switch (arg2) {                                 /* switch 2 */
    case 3:                                         /* switch 2 */
        M2C_FIELD(arg0, s32 *, 0x10C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10C) & 0xFFFFFCFF) | 0x100);
        return;
    case 4:                                         /* switch 2 */
        M2C_FIELD(arg0, s32 *, 0x10C) = (s32) (M2C_FIELD(arg0, s32 *, 0x10C) | 0x300);
        return;
    case 1:                                         /* switch 2 */
        M2C_FIELD(arg0, s32 *, 0x10C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10C) & 0xFFFFFCFF) | 0x200);
        return;
    default:                                        /* switch 2 */
    case 0:                                         /* switch 2 */
    case 2:                                         /* switch 2 */
        M2C_FIELD(arg0, s32 *, 0x10C) = (s32) (M2C_FIELD(arg0, s32 *, 0x10C) & 0xFFFFFCFF);
        /* fallthrough */
    case 5:                                         /* switch 2 */
        return;
    }
}
