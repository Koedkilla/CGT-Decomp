/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00316E48(void *, void *);              /* extern */
M2C_UNK func_00316FD0(void *, void *);              /* extern */

void *func_00317570(void *arg0, void *arg1) {
    void *(*temp_2)(void *, void *);
    void *var_17;

    var_17 = NULL;
    if ((u8) M2C_FIELD(arg1, u8 *, 0x1B0) >= (u8) M2C_FIELD(arg0, u8 *, 0x10)) {
        return NULL;
    }
    temp_2 = M2C_FIELD(arg0, void *(**)(void *, void *), 0x1C);
    if (temp_2 != NULL) {
        var_17 = temp_2(arg1, arg0);
    }
    if (var_17 != NULL) {
        func_00316E48(arg0, var_17);
        if ((M2C_FIELD(var_17, s32 *, 8) ^ 1) & 1) {
            func_00316FD0(arg0, var_17);
        }
    }
    return var_17;
}
