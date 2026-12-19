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

M2C_UNK func_002DE108(void *, void *, u32);         /* extern */
extern s32 D_00567590;

void *func_002DE148(void *arg0, void *arg1) {
    s32 var_2_2;
    u32 var_7;
    void *temp_3;
    void *temp_6;
    void *var_16;
    void *var_2;

    var_16 = NULL;
    temp_6 = M2C_FIELD(arg1, void **, 0xB4);
    var_2 = NULL;
    if (temp_6 != NULL) {
        if (D_00567590 != 0) {
            var_2_2 = M2C_FIELD(temp_6, s32 *, 0x100);
        } else {
            var_2_2 = M2C_FIELD(temp_6, s32 *, 0xFC);
        }
        if (var_2_2 != 0) {
            var_7 = 0;
            M2C_FIELD(temp_6, s32 *, 0x14) = (s32) (M2C_FIELD(temp_6, s32 *, 0x14) | 0x01000000);
loop_10:
            if (var_7 < (u32) M2C_FIELD(arg0, u32 *, 0)) {
                temp_3 = (var_7 * 0x14) + M2C_FIELD(arg0, s32 *, 4);
                var_7 += 1;
                if (M2C_FIELD(temp_3, s32 *, 0x10) == 0) {
                    var_16 = temp_3;
                    func_002DE108(var_16, temp_6, var_7);
                } else {
                    goto loop_10;
                }
            }
            var_2 = var_16;
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return var_2;
        }
        return NULL;
    }
    return var_2;
}
