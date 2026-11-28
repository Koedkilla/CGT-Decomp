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

s32 func_0016B590(void *, void *);                  /* extern */
s32 func_0016B5D0(void *, void *);                  /* extern */
M2C_UNK func_0016CA68(s32, s32);                    /* extern */
M2C_UNK func_0016CB10(void *, s32, s32);            /* extern */
M2C_UNK func_0016CD38(void *, s32);                 /* extern */

s32 func_0016E7E0(void *arg0, void *arg1, void *arg2) {
    M2C_UNK (*temp_2)(void *, s32);
    s32 temp_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 var_19;
    s32 var_19_2;
    s32 var_20;
    s32 var_21;
    s32 var_22;
    s32 var_23;
    s32 var_30;

    var_30 = 0;
    var_23 = 0;
    var_22 = 0;
    var_21 = 0;
    var_20 = 0;
    var_19_2 = 0;
    if (M2C_FIELD(arg1, s64 *, 0x5A0) != M2C_FIELD(arg2, s64 *, 0x5A0)) {
        var_21 = 1;
        var_20 = 1;
        var_19_2 = 1;
        func_0016CA68((s32) M2C_FIELD(arg1, s64 *, 0x5A0), M2C_FIELD(arg1, s32 *, 0x5A4));
    }
    temp_5 = M2C_FIELD(arg1, s32 *, 0x5AC);
    if ((temp_5 != M2C_FIELD(arg2, s32 *, 0x5AC)) || (M2C_FIELD(arg1, s32 *, 0x5B0) != M2C_FIELD(arg2, s32 *, 0x5B0))) {
        var_21 += 1;
        var_20 += 1;
        func_0016CB10(arg0, temp_5, M2C_FIELD(arg1, s32 *, 0x5B0));
        var_19_2 = 1;
    }
    temp_5_2 = M2C_FIELD(arg1, s32 *, 0x5D4);
    if (temp_5_2 != M2C_FIELD(arg2, s32 *, 0x5D4)) {
        var_20 += 1;
        func_0016CD38(arg0, temp_5_2);
        var_19_2 = 1;
    }
    if (func_0016B590(arg1 + 0x5D0, arg2 + 0x5D0) == 0) {
        var_22 = 1;
        var_19_2 = 1;
        M2C_FIELD(arg0, s32 *, 0x5D0) = (s32) M2C_FIELD(arg1, s32 *, 0x5D0);
    }
    if (func_0016B5D0(arg1 + 0x5C0, arg2 + 0x5C0) == 0) {
        var_23 = 1;
        var_19_2 = 1;
        M2C_FIELD(arg0, s64 *, 0x5C0) = (s64) M2C_FIELD(arg1, s64 *, 0x5C0);
        M2C_FIELD(arg0, s64 *, 0x5C8) = (s64) M2C_FIELD(arg1, s64 *, 0x5C8);
    }
    temp_5_3 = M2C_FIELD(arg1, s32 *, 0x5DC);
    var_19 = ((M2C_FIELD(arg1, s32 *, 0x5D8) ^ M2C_FIELD(arg2, s32 *, 0x5D8)) != 0) ? 1 : var_19_2;
    if (temp_5_3 != M2C_FIELD(arg2, s32 *, 0x5DC)) {
        M2C_FIELD(arg0, s32 *, 0x5DC) = temp_5_3;
        var_30 = 1;
        var_19 = 1;
    }
    temp_4 = M2C_FIELD(arg1, s32 *, 0x5F8);
    if (temp_4 != M2C_FIELD(arg2, s32 *, 0x5F8)) {
        M2C_FIELD(arg0, s32 *, 0x5F8) = temp_4;
        var_19 = 1;
    }
    if ((var_22 != 0) || (var_23 != 0) || (var_30 != 0) || (var_21 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
    }
    if (var_20 != 0) {
        temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), M2C_UNK (**)(void *, s32), 0xDC);
        if (temp_2 != NULL) {
            temp_2(arg0, temp_5_3);
        }
    }
    return var_19;
}
