/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 *func_002997C8(M2C_UNK, s32 *);                 /* extern */
extern s32 *D_006361DC;

s32 *func_002CB6A0(s32 arg0) {
    s32 *temp_2;
    s32 *var_2;
    s32 *var_5;
    s32 var_2_2;

    var_5 = D_006361DC;
    if (var_5 != NULL) {
        var_2_2 = *var_5;
loop_2:
        var_2 = var_5;
        if (var_2_2 != arg0) {
            var_5 = M2C_FIELD(var_5, s32 **, 0xC);
            if (var_5 != NULL) {
                var_2_2 = *var_5;
                goto loop_2;
            }
            goto block_6;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_2;
    }
block_6:
    temp_2 = func_002997C8(0x10, var_5);
    if (temp_2 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_2, s32 *, 0) = arg0;
    var_2 = temp_2;
    M2C_FIELD(temp_2, s32 *, 4) = 2;
    M2C_FIELD(temp_2, s32 **, 0xC) = (s32 *) D_006361DC;
    D_006361DC = temp_2;
    return var_2;
}
