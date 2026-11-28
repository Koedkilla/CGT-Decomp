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

s32 func_004E7E68(void *arg0, s32 *arg1) {
    s32 (*temp_7)(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_28;
    s32 temp_6;
    s32 var_9;
    void *temp_2;

    var_9 = 0;
    if ((arg0 != NULL) && (temp_6 = M2C_FIELD(arg0, s32 *, 0x40), (temp_6 != 0))) {
        temp_2 = temp_6 + (*arg1 * 0xC);
        temp_7 = M2C_FIELD(temp_2, s32 (**)(s32, M2C_UNK, M2C_UNK, M2C_UNK), 0xC);
        if (temp_7 != NULL) {
            temp_28 = M2C_FIELD(temp_2, s32 *, 0x14);
            var_9 = temp_7(M2C_FIELD(((*arg1 * 0xC) + temp_6), s32 *, 0x10), temp_7, 0xC, 0);
        }
    }
    return var_9;
}
