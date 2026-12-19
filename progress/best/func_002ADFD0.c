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

M2C_UNK func_004D7AC8(M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_005FD410;
extern M2C_UNK D_005FD450;
extern M2C_UNK D_005FD460;
extern M2C_UNK D_005FD470;
extern M2C_UNK D_005FD478;
extern M2C_UNK D_005FD480;
extern M2C_UNK D_005FD488;
extern M2C_UNK D_005FD490;
extern M2C_UNK D_00635098;

M2C_UNK *func_002ADFD0(s32 arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_7;

    temp_4 = arg0 & 0xFFFF;
    temp_7 = arg1 & 0xFF;
    if (temp_4 != 0xC023) {
        if (temp_4 == 0xC223) {
            switch (temp_7) {                       /* switch 1; irregular */
            case 1:                                 /* switch 1 */
                return &D_005FD450;
            case 2:                                 /* switch 1 */
                return &D_005FD460;
            case 3:                                 /* switch 1 */
                return &D_005FD470;
            case 4:                                 /* switch 1 */
                return &D_005FD478;
            }
        } else {
            func_004D7AC8(&D_00635098, 0xC, &D_005FD410, temp_7);
            return &D_00635098;
        }
    } else {
        switch (temp_7) {                           /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            return &D_005FD480;
        case 2:                                     /* switch 2 */
            return &D_005FD488;
        case 3:                                     /* switch 2 */
            return &D_005FD490;
        }
    }
}
