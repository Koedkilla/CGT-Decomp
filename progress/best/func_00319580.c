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

void *func_00317600(void *, u32, u32);              /* extern */
void *func_00317658(void *, u32, u32);              /* extern */
s32 func_00319698();                                /* extern */

s32 func_00319580(void *arg0) {
    s32 var_16;
    s32 var_3;
    s32 var_3_2;
    u32 var_18;
    u32 var_19;
    void *var_4;
    void *var_4_2;

    var_19 = 0;
    var_16 = func_00319698();
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
loop_2:
        var_18 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
loop_4:
            var_4 = func_00317658(arg0, var_19, var_18);
            if (var_4 != NULL) {
                var_3 = M2C_FIELD(var_4, s32 *, 4);
loop_6:
                if (var_3 == -1) {
                    M2C_FIELD(var_4, s32 *, 4) = var_16;
                    var_16 += 1;
                }
                var_4 = M2C_FIELD(var_4, void **, 0x14);
                if (var_4 != NULL) {
                    var_3 = M2C_FIELD(var_4, s32 *, 4);
                    goto loop_6;
                }
            }
            var_4_2 = func_00317600(arg0, var_19, var_18);
            var_3_2 = var_18 + 1;
            if (var_4_2 != NULL) {
                do {
                    if (M2C_FIELD(var_4_2, s32 *, 4) == -1) {
                        M2C_FIELD(var_4_2, s32 *, 4) = var_16;
                        var_16 += 1;
                    }
                    var_4_2 = M2C_FIELD(var_4_2, void **, 0x14);
                } while (var_4_2 != NULL);
                var_3_2 = var_18 + 1;
            }
            var_18 = var_3_2 & 0xFF;
            if (var_18 < (u8) M2C_FIELD(arg0, u8 *, 0x11)) {
                goto loop_4;
            }
        }
        var_19 = (var_19 + 1) & 0xFF;
        if (var_19 < (u8) M2C_FIELD(arg0, u8 *, 0x10)) {
            goto loop_2;
        }
    }
    return var_16;
}
