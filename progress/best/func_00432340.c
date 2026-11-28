/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK gs_gp_00432298(void *);                     /* extern */

void func_00432340(void **arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;
    void *var_2;
    void *var_3;

    temp_6 = *arg0;
    var_2 = M2C_FIELD(temp_6, void **, 0x440);
    var_3 = NULL;
    if (var_2 != NULL) {
loop_1:
        if (var_2 != arg1) {
            var_3 = var_2;
            var_2 = M2C_FIELD(var_2, void **, 0x20);
            if (var_2 == NULL) {

            } else {
                goto loop_1;
            }
        } else {
            temp_2 = M2C_FIELD(var_2, void **, 0x20);
            if (var_3 == NULL) {
                M2C_FIELD(temp_6, void **, 0x440) = temp_2;
            } else {
                M2C_FIELD(var_3, void **, 0x20) = temp_2;
            }
            gs_gp_00432298(temp_6);
        }
    }
}
