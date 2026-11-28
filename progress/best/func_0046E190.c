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

void *func_0046E190(void *arg0, s32 arg1) {
    s32 temp_7;
    s32 var_6;
    void *temp_3;

    temp_7 = M2C_FIELD(arg0, s32 *, 0x40);
    var_6 = 0;
    if (temp_7 > 0) {
loop_1:
        temp_3 = (var_6 * 0x10) + M2C_FIELD(arg0, s32 *, 0x44);
        var_6 += 1;
        if (arg1 == M2C_FIELD(temp_3, s32 *, 4)) {
            return temp_3;
        }
        if (var_6 >= temp_7) {
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return NULL;
        }
        goto loop_1;
    }
    return NULL;
}
