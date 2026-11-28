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

M2C_UNK func_00128B38();                            /* extern */
M2C_UNK func_00128B40();                            /* extern */
M2C_UNK func_00128B48();                            /* extern */
M2C_UNK func_00128BC0(u32);                         /* extern */
M2C_UNK func_00128BF8(u32);                         /* extern */
M2C_UNK func_00128C60(u32);                         /* extern */

s32 func_00128A40(s32 arg1, void *arg2) {
    s32 var_2;
    u32 temp_6;

    if (arg1 != 5) {
        if (arg1 < 6) {
            if (arg1 != 4) {
                return 0;
            }
            temp_6 = M2C_FIELD(arg2, u32 *, 0x10);
            if (temp_6 != 0xE5AB0B4B) {
                if (temp_6 <= 0xE5AB0B4BU) {
                    if (temp_6 != 0xD778AE5F) {
                        return 0;
                    }
                    func_00128BC0(temp_6);
                    goto block_18;
                }
                if (temp_6 != 0xEE306882) {
                    return 0;
                }
                func_00128BF8(temp_6);
                goto block_18;
            }
            func_00128C60(temp_6);
            goto block_18;
        }
        if (arg1 != 0x15) {
            var_2 = 0;
            if (arg1 == 0x1D) {
                func_00128B38();
                goto block_18;
            }
        } else {
            func_00128B40();
            goto block_18;
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_2;
    }
    func_00128B48();
block_18:
    var_2 = 1;
    return var_2;
}
