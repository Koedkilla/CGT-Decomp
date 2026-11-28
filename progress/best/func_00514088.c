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

M2C_UNK func_004C71CC(s32, s32, s32, s32, s32);     /* extern */
s32 func_00514638(s32, s32, s32);                   /* extern */
s32 func_00514738(s32, s32, s32);                   /* extern */
s32 func_005148C8(s32, s32, s32, s32 *, s32, s32, s32); /* extern */
s32 func_00514A10(s32, s32, s32);                   /* extern */
s32 func_00514AF0(s32, s32, s32);                   /* extern */

s32 func_00514088(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_3;
    s32 var_2;

    var_2 = 0x80000004;
    if (arg0 != NULL) {
        temp_3 = *arg0;
        if (temp_3 != 0xC8) {
            if (temp_3 < 0xC9) {
                switch (temp_3) {                   /* irregular */
                case 0x64:
                    return func_005148C8(arg1, arg2, arg3, arg4, arg3, arg2, arg1);
                case 0xA:
                    if (arg3 != 0) {
                        if (arg1 != 0) {
                            temp_16 = *arg4;
                            temp_16_2 = (temp_16 >= arg2) ? arg2 : temp_16;
                            func_004C71CC(arg3, temp_16_2, arg3, arg2, arg1);
                            *arg4 = temp_16_2;
                            var_2 = 0;
                            /* Duplicate return node #31. Try simplifying control flow for better match */
                            return var_2;
                        }
                        goto block_28;
                    }
block_28:
                    return 0x80000004;
                default:
                    return 0x80000000;
                }
            } else {
                if (temp_3 != 0x190) {
                    if (temp_3 < 0x191) {
                        if (temp_3 != 0x12C) {
                            return 0x80000000;
                        }
                        return func_00514638(arg3, arg2, arg1);
                    }
                    if (temp_3 != 0x320) {
                        return 0x80000000;
                    }
                    return func_00514AF0(arg3, arg2, arg1);
                }
                return func_00514A10(arg3, arg2, arg1);
            }
        } else {
            return func_00514738(arg3, arg2, arg1);
        }
    } else {
        return var_2;
    }
}
