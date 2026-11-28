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

void *func_00355CC0(void *arg0, s32 arg1) {
    s32 temp_7;
    s32 var_6;
    void *temp_3;

    temp_7 = M2C_FIELD(arg0, s32 *, 0x14);
    var_6 = 0;
    if (temp_7 > 0) {
loop_2:
        temp_3 = (var_6 * 0x90) + M2C_FIELD(arg0, s32 *, 0xC);
        var_6 += 1;
        if (M2C_FIELD(temp_3, s32 *, 0x64) == arg1) {
            return temp_3;
        }
        if (var_6 >= temp_7) {
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return NULL;
        }
        goto loop_2;
    }
    return NULL;
}
