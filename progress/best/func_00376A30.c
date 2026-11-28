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

s32 func_003766B0(void *, s32);                     /* extern */
M2C_UNK func_00378EB8();                            /* extern */
extern M2C_UNK D_00646F80;

void *func_00376A30(s32 arg0) {
    s32 var_5;
    void **temp_16;
    void *temp_4;

    func_00378EB8();
    var_5 = 0;
loop_1:
    temp_16 = (var_5 * 4) + &D_00646F80;
    temp_4 = *temp_16;
    var_5 += 1;
    if (M2C_FIELD(temp_4, s32 *, 0x2C) == 0) {
        if (func_003766B0(temp_4, arg0) != 0) {
            return *temp_16;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return NULL;
    }
    if (var_5 > 0) {
        return NULL;
    }
    goto loop_1;
}
