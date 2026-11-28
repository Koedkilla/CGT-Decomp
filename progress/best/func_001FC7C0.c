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

void *func_00232978();                              /* extern */

s32 func_001FC7C0(void *arg0) {
    s32 var_2;
    void *temp_2;

    var_2 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x11D0) > 0.0f)) {
        temp_2 = func_00232978();
        if (temp_2 != NULL) {
            var_2 = ((s32) M2C_FIELD(temp_2, s32 *, 0x14) >> 0xE) & 1;
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_2;
        }
        return 0;
    }
    return var_2;
}
