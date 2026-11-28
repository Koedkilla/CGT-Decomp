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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0042AE88(M2C_UNK);                     /* extern */
s32 func_0042AF00(s8 *);                            /* extern */
M2C_UNK func_00438BA8();                            /* extern */
void *func_00453B28();                              /* extern */
s32 gs_http_00438a30(void *);                       /* extern */
s32 gs_http_00439428(void *);                       /* extern */
s32 gs_http_00452ed0(void *, void *, M2C_UNK, M2C_UNK); /* extern */
s32 gs_http_00452fe8(void *, void *, s32, s32);     /* extern */
M2C_UNK gs_http_00453ca0(void *);                   /* extern */
extern M2C_UNK D_0060FF90;
extern M2C_UNK D_00610018;
extern M2C_UNK D_00610028;
extern M2C_UNK D_00610038;
extern s32 D_007A76E0;

s32 gs_http_00438c88(s8 *arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8) {
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 var_2;
    s32 var_2_2;
    void *temp_2;

    if ((arg0 == NULL) || (*arg0 == 0)) {
        func_003543E8(&D_0060FF90, 0x126, &D_00610018);
    }
    if (arg3 < 0) {
        func_003543E8(&D_0060FF90, 0x127, &D_00610028);
    }
    if ((arg2 != 0) && (arg3 == 0)) {
        func_003543E8(&D_0060FF90, 0x128, &D_00610038);
    }
    var_2 = -1;
    if (arg0 != NULL) {
        if (*arg0 == 0) {
            return -1;
        }
        if (arg3 < 0) {
            return -1;
        }
        if (arg2 != 0) {
            var_2 = -1;
            if (arg3 != 0) {
                goto block_18;
            }
            /* Duplicate return node #38. Try simplifying control flow for better match */
            return var_2;
        }
block_18:
        if (D_007A76E0 == 0) {
            func_00438BA8();
        }
        temp_2 = func_00453B28();
        var_2 = -1;
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 0xC) = 0;
            temp_2_2 = func_0042AF00(arg0);
            M2C_FIELD(temp_2, s32 *, 0x14) = temp_2_2;
            if ((temp_2_2 != 0) && ((arg1 == NULL) || (*arg1 == 0) || (temp_2_3 = func_0042AF00(arg1), M2C_FIELD(temp_2, s32 *, 0x28) = temp_2_3, (temp_2_3 != 0)))) {
                M2C_FIELD(temp_2, s32 *, 0x38) = arg7;
                temp_2_4 = arg2 != 0;
                M2C_FIELD(temp_2, s32 *, 0x3C) = arg_sp0;
                M2C_FIELD(temp_2, s32 *, 0xF8) = arg5;
                M2C_FIELD(temp_2, s32 *, 0x40) = arg_sp8;
                M2C_FIELD(temp_2, s32 *, 0x100) = arg4;
                M2C_FIELD(temp_2, s32 *, 0x30) = arg6;
                M2C_FIELD(temp_2, s32 *, 0xAC) = temp_2_4;
                if (temp_2_4 != 0) {
                    var_2_2 = gs_http_00452fe8(temp_2, temp_2 + 0x8C, arg2, arg3);
                } else {
                    var_2_2 = gs_http_00452ed0(temp_2, temp_2 + 0x8C, 0x800, 0x800);
                }
                if ((var_2_2 == 0) || ((arg4 != 0) && (gs_http_00439428(temp_2) == 0))) {
                    goto block_31;
                }
                if (arg6 == 0) {
                    return M2C_FIELD(temp_2, s32 *, 4);
                }
loop_37:
                var_2 = 0;
                if (gs_http_00438a30(temp_2) == 0) {
                    func_0042AE88(0xA);
                    goto loop_37;
                }
                /* Duplicate return node #38. Try simplifying control flow for better match */
                return var_2;
            }
block_31:
            gs_http_00453ca0(temp_2);
            return -1;
        }
        /* Duplicate return node #38. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
