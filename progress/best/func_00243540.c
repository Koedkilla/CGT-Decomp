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

M2C_UNK func_002433E0();                            /* extern */
M2C_UNK func_002436A0();                            /* extern */
M2C_UNK func_00243700();                            /* extern */

s32 func_00243540(s32 arg1, void *arg2) {
    s32 var_2;

    if (arg1 != 0x1D) {
        if (arg1 < 0x1E) {
            var_2 = 0;
            if (arg1 != 4) {

            } else if (arg2 != NULL) {
                var_2 = 0;
                if (M2C_FIELD(arg2, s32 *, 0x10) == 0xF5CF7CF2) {
                    func_002433E0();
                    goto block_11;
                }
            }
        } else {
            var_2 = 0;
            if (arg1 != 0x1F5) {

            } else {
                func_00243700();
                goto block_11;
            }
        }
    } else {
        func_002436A0();
block_11:
        var_2 = 1;
    }
    return var_2;
}
