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

M2C_UNK func_0027AAC8(s32, s32);                    /* extern */
M2C_UNK func_0027AB48(s32, s32);                    /* extern */
M2C_UNK func_0027AB90(s32, s32);                    /* extern */
M2C_UNK func_0027AB98(s32, s32);                    /* extern */
M2C_UNK func_0027ABA0(s32, s32);                    /* extern */

s32 func_0027AA20(s32 arg0, s32 arg1, void *arg2) {
    switch (arg1) {
    case 29:
        func_0027AAC8(arg0, arg0);
        return 1;
    case 21:
        func_0027AB48(arg0, arg0);
        return 1;
    case 22:
        func_0027AB90(arg0, arg0);
        return 1;
    case 5:
        func_0027AB98(arg0, arg0);
        return 1;
    case 4:
        if (M2C_FIELD(arg2, s32 *, 0x10) == 0xD0D96E32) {
            func_0027ABA0(arg0, arg0);
            return 1;
        }
        return 0;
    default:
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return 0;
    }
}
