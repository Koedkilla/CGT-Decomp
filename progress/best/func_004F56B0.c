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

M2C_UNK func_002A06C0(s32, void *, M2C_UNK);        /* extern */
s32 func_004C7138(void *, void *, M2C_UNK);         /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
M2C_UNK func_004F8198(void *, M2C_UNK, M2C_UNK, void *, s32, void *, M2C_UNK, M2C_UNK, s32); /* extern */

void func_004F56B0(void *arg0) {
    s32 temp_3;
    s32 var_16_2;
    s32 var_19;
    s32 var_3;
    void *temp_5;
    void *var_16;
    void *var_18;
    void *var_20;
    void *var_21;

    if (M2C_FIELD(arg0, s16 *, 0x30) & 0x8000) {
        var_21 = arg0 + 0x2648;
        if ((u16) M2C_FIELD(arg0, s16 *, 0x30) & 0x200) {
            M2C_FIELD(arg0, s32 *, 0x2680) = 0;
            var_20 = arg0 + 0x2680;
        } else {
            var_16 = M2C_FIELD(arg0, void **, 0x100);
            var_19 = 0;
            var_18 = var_16;
            if (var_16 != NULL) {
                var_18 = M2C_FIELD(var_16, void **, 0x14);
            }
            var_21 = arg0 + 0x2648;
            var_20 = arg0 + 0x2680;
loop_9:
            if (var_16 != NULL) {
                temp_5 = var_16;
                if (func_004C7138(var_16, var_16 + 6, 6) == 0) {
                    var_16 = var_18;
                    func_002A06C0(arg0 + 0x2684 + var_19, temp_5, 6);
                    var_19 += 6;
                    if (var_16 != NULL) {
                        var_18 = M2C_FIELD(var_16, void **, 0x14);
                        goto loop_9;
                    }
                }
            }
            if (var_19 != 0) {
                var_3 = var_19 / 6;
            } else {
                var_3 = -1;
            }
            M2C_FIELD(arg0, s32 *, 0x2680) = var_3;
        }
        temp_3 = M2C_FIELD(arg0, s32 *, 0x2680);
        if (temp_3 < 0) {
            var_16_2 = 0;
        } else {
            var_16_2 = temp_3 * 6;
        }
        func_004D5320(M2C_FIELD(arg0, s32 *, 0x2E8C));
        func_004F8198(var_21, 5, 0, var_20, (var_16_2 + 7) & 0xFFFFFFFC, var_20, 4, 0, 0);
        func_004D5300(M2C_FIELD(arg0, s32 *, 0x2E8C));
    }
}
