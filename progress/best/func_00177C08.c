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

void func_00177C08(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg_sp0) {
    s32 temp_12;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;

    temp_12 = M2C_FIELD(arg0, s32 *, 0x990);
    if (M2C_FIELD(arg0, s32 *, 0x8A0) != 0) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x948);
        if (temp_12 != 0) {
            *arg1 = temp_3;
            *arg5 = M2C_FIELD(arg0, s32 *, 0x958);
        } else {
            *arg5 = temp_3;
            *arg1 = temp_3;
        }
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x948);
        temp_5 = M2C_FIELD(arg0, s32 *, 0x950);
        if (M2C_FIELD(arg0, s32 *, 0x994) != 0) {
            *arg3 = temp_3_2 + temp_5;
            *arg7 = M2C_FIELD(arg0, s32 *, 0x958) + M2C_FIELD(arg0, s32 *, 0x960);
        } else {
            temp_2 = temp_3_2 + temp_5;
            *arg7 = temp_2;
            *arg3 = temp_2;
        }
        temp_3_3 = M2C_FIELD(arg0, s32 *, 0x94C);
        if (M2C_FIELD(arg0, s32 *, 0x998) != 0) {
            *arg2 = temp_3_3;
            *arg6 = M2C_FIELD(arg0, s32 *, 0x95C);
        } else {
            *arg6 = temp_3_3;
            *arg2 = temp_3_3;
        }
        temp_3_4 = M2C_FIELD(arg0, s32 *, 0x94C);
        temp_5_2 = M2C_FIELD(arg0, s32 *, 0x954);
        if (M2C_FIELD(arg0, s32 *, 0x99C) != 0) {
            *arg4 = temp_3_4 + temp_5_2;
            var_3 = M2C_FIELD(arg0, s32 *, 0x964);
            var_2 = M2C_FIELD(arg0, s32 *, 0x95C);
            /* Duplicate return node #12. Try simplifying control flow for better match */
            *arg_sp0 = var_2 + var_3;
            return;
        }
        var_2_2 = temp_3_4 + temp_5_2;
        /* Duplicate return node #34. Try simplifying control flow for better match */
        *arg_sp0 = var_2_2;
        *arg4 = var_2_2;
        return;
    }
    if (temp_12 == 0) {
        temp_2_2 = M2C_FIELD(arg0, s32 *, 0x948);
        *arg5 = temp_2_2;
        *arg1 = temp_2_2;
    } else {
        *arg1 = M2C_FIELD(arg0, s32 *, 0x958);
        *arg5 = M2C_FIELD(arg0, s32 *, 0x948);
    }
    if (M2C_FIELD(arg0, s32 *, 0x994) == 0) {
        temp_2_3 = M2C_FIELD(arg0, s32 *, 0x948) + M2C_FIELD(arg0, s32 *, 0x950);
        *arg7 = temp_2_3;
        *arg3 = temp_2_3;
    } else {
        *arg3 = M2C_FIELD(arg0, s32 *, 0x958) + M2C_FIELD(arg0, s32 *, 0x960);
        *arg7 = M2C_FIELD(arg0, s32 *, 0x948) + M2C_FIELD(arg0, s32 *, 0x950);
    }
    if (M2C_FIELD(arg0, s32 *, 0x998) == 0) {
        temp_2_4 = M2C_FIELD(arg0, s32 *, 0x94C);
        *arg6 = temp_2_4;
        *arg2 = temp_2_4;
    } else {
        *arg2 = M2C_FIELD(arg0, s32 *, 0x95C);
        *arg6 = M2C_FIELD(arg0, s32 *, 0x94C);
    }
    if (M2C_FIELD(arg0, s32 *, 0x99C) == 0) {
        var_2_2 = M2C_FIELD(arg0, s32 *, 0x94C) + M2C_FIELD(arg0, s32 *, 0x954);
        *arg_sp0 = var_2_2;
        *arg4 = var_2_2;
        return;
    }
    *arg4 = M2C_FIELD(arg0, s32 *, 0x95C) + M2C_FIELD(arg0, s32 *, 0x964);
    var_3 = M2C_FIELD(arg0, s32 *, 0x954);
    var_2 = M2C_FIELD(arg0, s32 *, 0x94C);
    *arg_sp0 = var_2 + var_3;
}
