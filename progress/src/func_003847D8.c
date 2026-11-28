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

M2C_UNK func_00436670();                            /* extern */
s32 func_004366E8();                                /* extern */
M2C_UNK func_00438C08();                            /* extern */

s32 func_003847D8(void) {
    if (func_004366E8() != 0) {
        func_00436670();
        func_00438C08();
    }
    return 0;
}
