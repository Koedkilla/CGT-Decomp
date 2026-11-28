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

s32 func_0029DFD0(M2C_UNK);                         /* extern */

void func_002CD480(void **arg0, s32 arg1, s32 arg2, M2C_UNK (*arg3)(void *, s32)) {
    s32 sp0;
    s32 var_2;
    void *temp_16;
    void *var_4;

    sp0 = arg1;
    if ((sp0 != func_0029DFD0(0)) && (arg3 != NULL)) {
        var_4 = *arg0;
        if (var_4 != arg0) {
            var_2 = M2C_FIELD(var_4, s32 *, 0x48);
loop_6:
            temp_16 = M2C_FIELD(var_4, void **, 8);
            if (var_2 == sp0) {
                arg3(var_4, arg2);
            }
            var_4 = temp_16;
            if (var_4 != arg0) {
                var_2 = M2C_FIELD(var_4, s32 *, 0x48);
                goto loop_6;
            }
        }
    }
}
