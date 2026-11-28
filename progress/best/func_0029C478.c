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

s32 func_0029C048(void *);                          /* extern */
s32 func_0029C580(s32, M2C_UNK, s32, s32, s32, s32); /* extern */
void *func_002C68F0(s32);                           /* extern */
s32 *func_002C6BD0();                               /* extern */
s32 *func_002C6C08();                               /* extern */
s32 func_004D51D0();                                /* extern */

s32 func_0029C478(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    s32 temp_2_3;
    s32 var_2;
    void *temp_2_2;

    temp_2_2 = func_002C68F0(func_004D51D0());
    var_2 = -1;
    if (temp_2_2 != NULL) {
        if (M2C_FIELD(temp_2_2, s32 *, 0x50) == 0) {
            temp_2_3 = func_0029C048(temp_2_2);
            if (temp_2_3 == -1) {
                *func_002C6C08() = temp_2_3;
                var_2 = -1;
                /* Duplicate return node #8. Try simplifying control flow for better match */
                return var_2;
            }
        }
        *func_002C6BD0() = 0;
        *func_002C6C08() = 1;
        temp_2 = func_0029C580(arg0, 0, arg1, arg2, arg3, arg4);
        var_2 = temp_2;
        if (temp_2 <= 0) {
            var_2 = -1;
            if (*func_002C6BD0() == 4) {
                return temp_2;
            }
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
