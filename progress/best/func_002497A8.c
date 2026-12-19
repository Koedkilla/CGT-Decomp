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

s32 func_00283000(M2C_UNK, s32);                    /* extern */
extern M2C_UNK D_00627098;

s32 func_002497A8(void) {
    s32 var_2;

    var_2 = 1;
    if (func_00283000(2, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 0) {
        var_2 = 1;
        if (func_00283000(0x55, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 0) {
            var_2 = 1;
            if (func_00283000(0x56, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 0) {
                var_2 = 1;
                if (func_00283000(0x57, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 0) {
                    var_2 = 1;
                    if (func_00283000(0x53, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 0) {
                        if (func_00283000(0x52, M2C_FIELD(&D_00627098, s32 *, 0xC)) != 0) {
                            return 1;
                        }
                        var_2 = func_00283000(6, M2C_FIELD(&D_00627098, s32 *, 0xC)) != 0;
                        /* Duplicate return node #9. Try simplifying control flow for better match */
                        return var_2;
                    }
                }
            }
        }
    }
    return var_2;
}
