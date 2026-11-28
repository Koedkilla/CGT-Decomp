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
s32 func_0044B0C8(s32, s32, s32 *, s32, s32 *, s32 *); /* extern */
s32 func_004C7960(s32);                             /* extern */
void *gs_darray_0044b0d0(s32, s32);                 /* extern */
extern M2C_UNK D_006100E8;
extern M2C_UNK D_00610120;
extern M2C_UNK D_00610208;
extern s32 D_007A76E4;
extern s32 D_007A76E8;
extern s32 D_007A76EC;
extern s32 D_007A76F0;

s32 gs_http_004390e0(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 *arg4) {
    s32 *temp_20;
    s32 *var_6;
    s32 *var_8;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_17_3;
    s32 temp_17_4;
    s32 temp_17_5;
    s32 temp_2;
    s32 temp_3;
    s32 var_17;
    s32 var_18;
    s32 var_2;
    s32 var_4;
    s32 var_5;
    s32 var_7;
    void *temp_2_2;
    void *temp_2_3;

    var_5 = arg1;
    var_6 = arg2;
    var_7 = arg3;
    var_8 = arg4;
    var_17 = 0;
    temp_20 = M2C_FIELD(arg0, s32 **, 0x100);
    if (D_007A76E4 == 0) {
        var_7 = 0x25;
        var_8 = &D_007A76E8;
        var_5 = 0x54;
        var_6 = &D_007A76EC;
        D_007A76E4 = 0x25;
        D_007A76E8 = 0x54;
        D_007A76EC = 0x71;
        D_007A76F0 = 0x29;
    }
    var_18 = 0;
    temp_2 = func_0044B0C8(*temp_20, var_5, var_6, var_7, var_8, &D_007A76E4);
    if (temp_2 > 0) {
loop_3:
        temp_2_2 = gs_darray_0044b0d0(*temp_20, var_18);
        temp_3 = M2C_FIELD(temp_2_2, s32 *, 0);
        switch (temp_3) {                           /* irregular */
        case 0:
            var_4 = M2C_FIELD(temp_2_2, s32 *, 4);
            var_2 = D_007A76E8;
block_14:
            var_17 = var_17 + var_2 + func_004C7960(var_4) + M2C_FIELD(temp_2_2, s32 *, 0xC);
block_15:
            var_18 += 1;
            if (var_18 >= temp_2) {
                goto block_17;
            }
            goto loop_3;
        case 1:
            temp_17 = var_17 + D_007A76EC;
            temp_17_2 = temp_17 + func_004C7960(M2C_FIELD(temp_2_2, s32 *, 4));
            temp_17_3 = temp_17_2 + func_004C7960(M2C_FIELD(temp_2_2, s32 *, 0xC));
            temp_17_4 = temp_17_3 + func_004C7960(M2C_FIELD(temp_2_2, s32 *, 0x10));
            temp_2_3 = gs_darray_0044b0d0(M2C_FIELD(arg0, s32 *, 0x104), var_18);
            if (temp_2_3 == NULL) {
                func_003543E8(&D_006100E8, 0x1EC, &D_00610208);
            }
            var_17 = temp_17_4 + M2C_FIELD(temp_2_3, s32 *, 0x10);
            goto block_15;
        default:
            func_003543E8(&D_006100E8, 0x1F9, &D_00610120);
            return 0;
        case 2:
            temp_17_5 = var_17 + D_007A76EC;
            var_17 = temp_17_5 + func_004C7960(M2C_FIELD(temp_2_2, s32 *, 4));
            var_2 = func_004C7960(M2C_FIELD(temp_2_2, s32 *, 0x10));
            var_4 = M2C_FIELD(temp_2_2, s32 *, 0x14);
            goto block_14;
        }
    } else {
block_17:
        return var_17 + D_007A76F0;
    }
}
