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

M2C_UNK func_0031E978(void *, u32, u32, void *);    /* extern */

void *func_0031E660(void *arg0) {
    s32 temp_3;
    u32 temp_8;
    u32 var_7;
    void *temp_3_2;
    void *var_16;
    void *var_2;

    var_7 = 0;
    temp_8 = M2C_FIELD(arg0, u32 *, 0);
    var_16 = NULL;
    if (temp_8 != 0) {
loop_2:
        temp_3 = var_7 * 0x30;
        var_7 += 1;
        temp_3_2 = temp_3 + M2C_FIELD(arg0, s32 *, 4);
        var_16 = !(((s64) ((s64) M2C_FIELD(temp_3_2, u32 *, 0x24) << 0x20) >> 0x20) & 1) ? temp_3_2 : var_16;
        if (var_7 < temp_8) {
            if (var_16 == NULL) {
                goto loop_2;
            }
        }
    }
    var_2 = NULL;
    if (var_16 != NULL) {
        func_0031E978(var_16, var_7, temp_8, arg0);
        var_2 = var_16;
    }
    return var_2;
}
