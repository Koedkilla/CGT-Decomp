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

extern M2C_UNK D_007AA6A0;

void func_00468458(void *arg0) {
    void *var_3;

    if (arg0 != NULL) {
        if (arg0 != M2C_FIELD(&D_007AA6A0, void **, 0x28)) {
            var_3 = M2C_FIELD(&D_007AA6A0, void **, 0x28);
            if (M2C_FIELD(var_3, void **, 0x40) != arg0) {
                var_3 = M2C_FIELD(var_3, void **, 0x40);
loop_7:
                if (M2C_FIELD(var_3, void **, 0x40) != arg0) {
                    var_3 = M2C_FIELD(var_3, void **, 0x40);
                    goto loop_7;
                }
            }
            M2C_FIELD(var_3, void **, 0x40) = (void *) M2C_FIELD(arg0, void **, 0x40);
        } else {
            M2C_FIELD(&D_007AA6A0, void **, 0x28) = (void *) M2C_FIELD(arg0, void **, 0x40);
        }
    }
}
