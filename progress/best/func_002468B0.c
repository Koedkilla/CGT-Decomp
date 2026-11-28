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

M2C_UNK func_00246020();                            /* extern */
M2C_UNK func_00246210();                            /* extern */
M2C_UNK func_002462B8();                            /* extern */
M2C_UNK func_002463B8();                            /* extern */
M2C_UNK func_002464D8();                            /* extern */
M2C_UNK func_00246A88();                            /* extern */
M2C_UNK func_00246AB0();                            /* extern */

s32 func_002468B0(s32 arg1) {
    if (arg1 != 5) {
        if (arg1 < 6) {
            if (arg1 != 1) {
                if (arg1 < 2) {
                    if (arg1 != 0) {
                        return 0;
                    }
                    func_00246A88();
                    goto block_21;
                }
                if (arg1 != 4) {
                    return 0;
                }
                func_002463B8();
                goto block_21;
            }
            func_00246AB0();
            goto block_21;
        }
        if (arg1 != 0x1D) {
            if (arg1 < 0x1E) {
                if (arg1 != 0x13) {
                    return 0;
                }
                func_002462B8();
                goto block_21;
            }
            if (arg1 != 0x1F5) {
                return 0;
            }
            func_00246210();
            goto block_21;
        }
        func_00246020();
        goto block_21;
    }
    func_002464D8();
block_21:
    return 1;
}
