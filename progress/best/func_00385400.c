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

M2C_UNK func_00384F38();                            /* extern */
M2C_UNK func_00385070();                            /* extern */

s32 func_00385400(s32 *arg0, u8 *arg1) {
    u8 temp_3;

    if (*arg0 != 0) {
        temp_3 = *arg1;
        switch (temp_3) {                           /* irregular */
        case 35:
            func_00384F38();
            return 2;
        case 36:
            func_00385070();
            return 2;
        }
    } else {
        return 0x80003000;
    }
}
