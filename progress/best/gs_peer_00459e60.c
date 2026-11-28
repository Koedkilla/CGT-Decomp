/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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
s32 func_0044B0C8(s32);                             /* extern */
void *gs_darray_0044b0d0(s32, s32);                 /* extern */
M2C_UNK gs_peer_00459da8(void *, void *, s32);      /* extern */
extern M2C_UNK D_00613640;
extern M2C_UNK D_006136A8;
extern M2C_UNK D_00613750;
extern M2C_UNK D_00613F28;
extern M2C_UNK D_00613F40;

void gs_peer_00459e60(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_18;
    s32 var_18_2;
    void *temp_2_2;
    void *temp_2_3;

    if (arg0 == NULL) {
        func_003543E8(&D_00613640, 0xDA6, &D_00613750);
    }
    if (arg1 < -1) {
        func_003543E8(&D_00613640, 0xDA8, &D_00613F28);
    }
    var_18 = 0;
    if (arg1 != -1) {
        temp_2 = func_0044B0C8(M2C_FIELD(arg0, s32 *, 0x1818));
        var_18_2 = 0;
        if (temp_2 < 0) {
            func_003543E8(&D_00613640, 0xDB1, &D_00613F40);
            var_18_2 = 0;
        }
loop_7:
        if (var_18_2 < temp_2) {
            temp_2_2 = gs_darray_0044b0d0(M2C_FIELD(arg0, s32 *, 0x1818), var_18_2);
            if (temp_2_2 == NULL) {
                func_003543E8(&D_00613640, 0xDBA, &D_006136A8);
            }
            if (M2C_FIELD(temp_2_2, s32 *, 0x14) != arg1) {
                if (M2C_FIELD(temp_2_2, s32 *, 0) != 0x17) {
                    var_18_2 += 1;
                    goto loop_7;
                }
                goto block_14;
            }
block_14:
            gs_peer_00459da8(arg0, temp_2_2, var_18_2);
        }
    } else {
loop_21:
        if (var_18 < func_0044B0C8(M2C_FIELD(arg0, s32 *, 0x1818))) {
            temp_2_3 = gs_darray_0044b0d0(M2C_FIELD(arg0, s32 *, 0x1818), var_18);
            if (temp_2_3 == NULL) {
                func_003543E8(&D_00613640, 0xDD0, &D_006136A8);
            }
            if (M2C_FIELD(temp_2_3, s32 *, 0x18) != 0) {
                var_18 += 1;
            } else {
                gs_peer_00459da8(arg0, temp_2_3, var_18);
            }
            goto loop_21;
        }
    }
}
