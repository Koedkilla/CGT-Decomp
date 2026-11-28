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

M2C_UNK func_00438C08();                            /* extern */
M2C_UNK func_00438EE8(s32);                         /* extern */

s32 func_0037DF08(void *arg0) {
    s32 temp_4;

    if (M2C_FIELD(arg0, s32 *, 0x21C) == 1) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x22C);
        if (temp_4 >= 0) {
            func_00438EE8(temp_4);
        }
        M2C_FIELD(arg0, s32 *, 0x21C) = 0;
        M2C_FIELD(arg0, s32 *, 0x220) = 0x80003000;
    }
    func_00438C08();
    return 0;
}
