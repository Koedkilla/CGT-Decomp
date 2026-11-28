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

extern void *D_007AA6A0;

void func_00469218(void *arg0) {
    void *var_3;

    if (arg0 != D_007AA6A0) {
        var_3 = D_007AA6A0;
        if (M2C_FIELD(var_3, void **, 0x10) != arg0) {
            var_3 = M2C_FIELD(var_3, void **, 0x10);
loop_6:
            if (M2C_FIELD(var_3, void **, 0x10) != arg0) {
                var_3 = M2C_FIELD(var_3, void **, 0x10);
                goto loop_6;
            }
        }
        M2C_FIELD(var_3, void **, 0x10) = (void *) M2C_FIELD(arg0, void **, 0x10);
        return;
    }
    D_007AA6A0 = M2C_FIELD(arg0, void **, 0x10);
}
