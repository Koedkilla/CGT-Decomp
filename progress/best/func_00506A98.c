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

M2C_UNK func_00505F40(void *);                      /* extern */
M2C_UNK func_00505F90(void *, s32);                 /* extern */
M2C_UNK func_00506B70(void *, void *, void *);      /* extern */

void func_00506A98(void **arg0, void **arg1, void **arg2) {
    void *var_17;
    void *var_19;
    void *var_20;

    var_17 = NULL;
    var_19 = NULL;
    var_20 = NULL;
    if (arg0 != NULL) {
        var_20 = *arg0;
    }
    if (arg1 != NULL) {
        var_17 = *arg1;
    }
    if (arg2 != NULL) {
        var_19 = *arg2;
    }
    func_00506B70(var_20, var_17, var_19);
    if (var_17 != NULL) {
        func_00505F90(var_20, M2C_FIELD(var_17, s32 *, 0x38));
        func_00505F40(var_17);
        *arg1 = NULL;
    }
    if (var_19 != NULL) {
        func_00505F90(var_20, M2C_FIELD(var_19, s32 *, 0x38));
        func_00505F40(var_19);
        *arg2 = NULL;
    }
    if (var_20 != NULL) {
        func_00505F40(var_20);
        *arg0 = NULL;
    }
}
