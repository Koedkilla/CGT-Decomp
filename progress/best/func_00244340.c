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

M2C_UNK func_00243D48();                            /* extern */
M2C_UNK func_00244468();                            /* extern */
M2C_UNK func_002444E0();                            /* extern */

s32 func_00244340(s32 arg1) {
    if (arg1 != 0x1D) {
        if (arg1 < 0x1E) {
            if (arg1 != 4) {
                return 0;
            }
            func_00243D48();
            goto block_9;
        }
        if (arg1 != 0x1F5) {
            return 0;
        }
        func_002444E0();
        goto block_9;
    }
    func_00244468();
block_9:
    return 1;
}
