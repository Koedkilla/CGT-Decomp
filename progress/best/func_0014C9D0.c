/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_0013D0E0();                                /* extern */
s32 func_0013D108();                                /* extern */
M2C_UNK func_0014D290(s32, void *);                 /* extern */
extern M2C_UNK func_0032DE18;

s32 func_0014C9D0(void) {
    s32 var_2;

    var_2 = 0;
    if (func_0013D0E0() & 0x10) {
        if (func_0013D108() & 0x10) {
            return 0;
        }
        M2C_FIELD(&func_0032DE18, s32 *, 0xED8) = 1;
        func_0014D290(M2C_FIELD(&func_0032DE18, s32 *, 0xED4), &func_0032DE18 + 0xED8);
        var_2 = 1;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
