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

M2C_UNK func_0027AF70();                            /* extern */
M2C_UNK func_0027AFD0(u32);                         /* extern */
M2C_UNK func_0027B038(u32);                         /* extern */
M2C_UNK func_0027B0A0(u32);                         /* extern */

s32 func_0027AE38(void *arg0, s32 arg1, void *arg2) {
    s32 var_2;
    u32 temp_6;

    if (arg1 != 5) {
        if (arg1 < 6) {
            if (arg1 != 4) {
                return 0;
            }
            temp_6 = M2C_FIELD(arg2, u32 *, 0x10);
            if (temp_6 != 0xAADA9509) {
                if (temp_6 <= 0xAADA9509U) {
                    if (temp_6 != 0x72395A7D) {
                        return 1;
                    }
                    func_0027AFD0(temp_6);
                    return 1;
                }
                if (temp_6 != 0xC4E23404) {
                    return 1;
                }
                func_0027B038(temp_6);
                return 1;
            }
            func_0027B0A0(temp_6);
            return 1;
        }
        var_2 = 0;
        if (arg1 == 0x15) {
            func_0027AF70();
            return 1;
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_2;
    }
    var_2 = M2C_FIELD(arg0, s32 *, 0x64);
    return var_2;
}
