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

void func_00438978(void *arg0) {
    s32 temp_5;
    s32 temp_lo;

    temp_5 = M2C_FIELD(arg0, s32 *, 0xB8);
    temp_lo = temp_5 / 100;
    switch (temp_lo) {                              /* switch 1; irregular */
    case 4:                                         /* switch 1 */
        switch (temp_5) {                           /* switch 2; irregular */
        case 0x191:                                 /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x34) = 9;
            return;
        case 0x193:                                 /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x34) = 0xA;
            return;
        case 0x194:                                 /* switch 2 */
        case 0x19A:                                 /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x34) = 0xB;
            return;
        default:                                    /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x34) = 8;
            return;
        }
        break;
    case 5:                                         /* switch 1 */
        M2C_FIELD(arg0, s32 *, 0x34) = 0xC;
        return;
    }
}
