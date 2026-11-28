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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, u8);      /* extern */
extern M2C_UNK D_005FD688;
extern M2C_UNK D_005FD690;

void func_002AE4C0(u8 *arg0, s32 arg1) {
    s32 temp_16;
    s32 var_16;
    u8 *var_17;
    u8 temp_6;

    temp_16 = arg1 & 0xFFFF;
    var_17 = arg0;
    var_16 = (temp_16 - 1) & 0xFFFF;
    if (temp_16 != 0) {
        do {
            temp_6 = *var_17;
            var_17 += 1;
            if ((u32) (temp_6 - 0x20) >= 0x5FU) {
                func_002A0890(7, &D_005FD688, temp_6);
            } else {
                func_002A0890(7, &D_005FD690, temp_6);
            }
            var_16 = (var_16 - 1) & 0xFFFF;
        } while (var_16 != 0);
    }
}
