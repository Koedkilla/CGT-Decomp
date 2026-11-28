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

s32 func_00109F98(s32 arg1) {
    s32 var_3;

    if (arg1 != 1) {
        if (arg1 < 2) {
            if (arg1 != 0) {
                return 0;
            }
            var_3 = 0xC69D6FF9;
            goto block_11;
        }
        switch (arg1) {                             /* irregular */
        case 2:
            var_3 = 0x0D1028D8;
            goto block_11;
        case 3:
            var_3 = 0x1280CD28;
            goto block_11;
        default:
            return 0;
        }
    } else {
        var_3 = 0x7588F911;
block_11:
        return var_3;
    }
}
