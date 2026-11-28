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

M2C_UNK func_002E02F8(void *, s32);                 /* extern */

void func_002E2520(void *arg0, void *arg1, s32 arg2) {
    void *temp_2;
    void *var_3;

    temp_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_2 == NULL) {
        M2C_FIELD(arg0, void **, 4) = arg1;
    } else {
        var_3 = temp_2;
        if (M2C_FIELD(var_3, void **, 0x160) != NULL) {
            var_3 = M2C_FIELD(var_3, void **, 0x160);
loop_4:
            if (M2C_FIELD(var_3, void **, 0x160) != NULL) {
                var_3 = M2C_FIELD(var_3, void **, 0x160);
                goto loop_4;
            }
        }
        M2C_FIELD(var_3, void **, 0x160) = arg1;
    }
    if (arg2 != 0) {
        func_002E02F8(arg1, arg2);
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
}
