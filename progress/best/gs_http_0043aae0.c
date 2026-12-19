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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_0043A8C8(void *, s32, s32);                /* extern */
s32 func_004C755C(s32, M2C_UNK);                    /* extern */
s32 gs_http_0043a998(void *);                       /* extern */
M2C_UNK gs_http_0043aa00(void *, s32, s32);         /* extern */
extern M2C_UNK D_006105D8;
extern M2C_UNK D_00610618;
extern M2C_UNK D_00610760;
extern M2C_UNK D_00610778;
extern M2C_UNK D_00610780;

s32 gs_http_0043aae0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_18;
    s32 var_19;
    s32 var_2;

    var_18 = arg1;
    var_19 = arg2;
    if (arg0 == NULL) {
        func_003543E8(&D_006105D8, 0x2DF, &D_00610618);
    }
    if (var_18 == 0) {
        func_003543E8(&D_006105D8, 0x2E0, &D_00610760);
    }
    if (var_19 <= 0) {
        func_003543E8(&D_006105D8, 0x2E1, &D_00610778);
    }
    if (M2C_FIELD(arg0, s32 *, 0xD4) != 0) {
        var_2 = 1;
        if (var_19 > 0) {
loop_9:
            switch (M2C_FIELD(arg0, s32 *, 0xEC)) { /* irregular */
            case 0:
                temp_2 = func_004C755C(var_18, 0xA);
                if (temp_2 != 0) {
                    temp_16 = temp_2 + 1;
                    gs_http_0043aa00(arg0, var_18, temp_2 - var_18);
                    var_19 -= temp_16 - var_18;
                    var_18 = temp_16;
                    temp_2_2 = gs_http_0043a998(arg0);
                    M2C_FIELD(arg0, s32 *, 0xE8) = temp_2_2;
                    if (temp_2_2 != -1) {
                        if (temp_2_2 == 0) {
                            M2C_FIELD(arg0, s32 *, 0xEC) = 3;
                        } else {
                            M2C_FIELD(arg0, s32 *, 0xEC) = 1;
                        }
block_27:
                        if (var_19 > 0) {
                            goto loop_9;
                        }
                        return 1;
                    }
                    M2C_FIELD(arg0, s32 *, 0x34) = 7;
                    M2C_FIELD(arg0, s32 *, 0xC0) = 1;
                    return 0;
                }
                gs_http_0043aa00(arg0, var_18, var_19);
block_16:
                return 1;
            case 1:
                temp_3 = M2C_FIELD(arg0, s32 *, 0xE8);
                temp_16_2 = (temp_3 >= var_19) ? var_19 : temp_3;
                var_18 += temp_16_2;
                if (func_0043A8C8(arg0, var_18, temp_16_2) != 0) {
                    var_19 -= temp_16_2;
                    temp_2_3 = M2C_FIELD(arg0, s32 *, 0xE8) - temp_16_2;
                    M2C_FIELD(arg0, s32 *, 0xE8) = temp_2_3;
                    if (temp_2_3 == 0) {
                        M2C_FIELD(arg0, s32 *, 0xEC) = 2;
                    }
                    goto block_27;
                }
block_26:
                return 0;
            case 2:
                temp_2_4 = func_004C755C(var_18, 0xA);
                temp_3_2 = temp_2_4 + 1;
                if (temp_2_4 != 0) {
                    M2C_FIELD(arg0, s8 *, 0xD8) = 0;
                    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
                    var_19 -= temp_3_2 - var_18;
                    var_18 = temp_3_2;
                    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
                    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
                    goto block_27;
                }
                goto block_16;
            default:
                func_003543E8(&D_006105D8, 0x365, &D_00610780);
                goto block_26;
            case 3:
                M2C_FIELD(arg0, s32 *, 0xC0) = 1;
                goto block_16;
            }
        } else {
            /* Duplicate return node #34. Try simplifying control flow for better match */
            return var_2;
        }
    } else {
        var_2 = func_0043A8C8(arg0, var_18, var_19);
        return var_2;
    }
}
