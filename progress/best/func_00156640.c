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

s32 func_0012AB38(s32);                             /* extern */
s32 func_0013D0E0();                                /* extern */
s32 func_0013D108();                                /* extern */
M2C_UNK func_0013E370(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0015B368(void *, M2C_UNK);             /* extern */
extern M2C_UNK func_003271F0;
extern M2C_UNK func_0032F178;
extern M2C_UNK func_0037BFE8;

s32 func_00156640(void) {
    s32 var_2;

    var_2 = 0;
    if (func_0012AB38(M2C_FIELD(&func_003271F0, s32 *, 0x58)) != 0) {
        var_2 = 0;
        if (func_0013D0E0() & 0x10) {
            if (func_0013D108() & 0x10) {
                return 0;
            }
            func_0015B368(&func_0037BFE8 + 0x108, 0);
            M2C_FIELD(&func_0032F178, s32 *, 0x188) = 1;
            func_0013E370(0, 0x17);
            var_2 = 1;
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_2;
        }
    }
    return var_2;
}
