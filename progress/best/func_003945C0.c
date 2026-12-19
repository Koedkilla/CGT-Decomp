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

u32 func_003943C8();                                /* extern */
extern void *D_0055F9E4;

s32 func_003945C0(void *arg0) {
    s32 var_2;
    s32 var_3;
    u32 temp_2;
    void *var_2_2;

    var_2 = 0;
    if (D_0055F9E4 != NULL) {
        var_2 = 0;
        if (M2C_FIELD(arg0, s64 *, 0x108) & 0x38) {
            var_2 = 0;
            if (M2C_FIELD(arg0, u16 *, 0xD6) != 0) {
                temp_2 = func_003943C8();
                if (temp_2 < (u32) M2C_FIELD(D_0055F9E4, u32 *, 4)) {
                    var_2_2 = M2C_FIELD(D_0055F9E4, s32 *, 0) + (temp_2 * 0x30);
                } else {
                    var_3 = 0;
                    if (temp_2 > 0xFFDEU) {
                        var_3 = temp_2 != 0xFFFF;
                    }
                    if (var_3 != 1) {
                        var_2_2 = NULL;
                    } else {
                        var_2_2 = D_0055F9E4 + ((temp_2 * 0x30) + 0xFFD00660);
                    }
                }
                if (var_2_2 == NULL) {
                    return 0;
                }
                var_2 = ((u16) M2C_FIELD(var_2_2, u16 *, 0x22) >> 0xD) & 1;
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return var_2;
            }
        }
    }
    return var_2;
}
