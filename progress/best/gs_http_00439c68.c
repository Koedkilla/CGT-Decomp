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
s32 func_0044B0C8(s32);                             /* extern */
s32 func_004534D8(void *, void *);                  /* extern */
s32 func_00453920(void *, M2C_UNK *, M2C_UNK);      /* extern */
s32 gs_darray_0044b0d0(s32, s32);                   /* extern */
s32 gs_http_00439a70(s32, void *, s32);             /* extern */
M2C_UNK gs_http_00453488(void *);                   /* extern */
extern M2C_UNK D_006100E8;
extern M2C_UNK D_00610218;
extern M2C_UNK D_00610230;
extern M2C_UNK D_006104C0;
extern M2C_UNK D_006104D0;
extern M2C_UNK D_006104F0;
extern M2C_UNK D_00610518;
extern M2C_UNK D_00610568;
extern M2C_UNK D_00610578;
extern M2C_UNK D_006105A8;

s32 gs_http_00439c68(void *arg0) {
    s32 temp_16;
    s32 temp_19;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_2;
    s32 var_5;
    void *temp_16_2;
    void *temp_18;

    if (arg0 == NULL) {
        func_003543E8(&D_006100E8, 0x402, &D_006104C0);
    }
    if (M2C_FIELD(arg0, void **, 0x100) == NULL) {
        func_003543E8(&D_006100E8, 0x403, &D_00610218);
    }
    if (M2C_FIELD(arg0, s32 *, 0x104) == 0) {
        func_003543E8(&D_006100E8, 0x404, &D_006104D0);
    }
    temp_16 = func_0044B0C8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0));
    if (temp_16 != func_0044B0C8(M2C_FIELD(arg0, s32 *, 0x104))) {
        func_003543E8(&D_006100E8, 0x405, &D_00610230);
    }
    if (M2C_FIELD(arg0, s32 *, 0x108) < 0) {
        func_003543E8(&D_006100E8, 0x406, &D_006104F0);
    }
    if (func_0044B0C8(M2C_FIELD(arg0, s32 *, 0x104)) < M2C_FIELD(arg0, s32 *, 0x108)) {
        func_003543E8(&D_006100E8, 0x407, &D_00610518);
    }
    temp_18 = arg0 + 0x104;
    temp_19 = func_0044B0C8(M2C_FIELD(arg0, s32 *, 0x104));
    temp_16_2 = arg0 + 0x4C;
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        var_2 = 0;
        if (func_004534D8(temp_16_2, arg0) != 0) {
            var_2 = 2;
            if (M2C_FIELD(arg0, s32 *, 0x5C) >= M2C_FIELD(arg0, s32 *, 0x58)) {
                gs_http_00453488(temp_16_2);
                if (M2C_FIELD(arg0, s32 *, 0x108) == temp_19) {
                    return 1;
                }
                goto block_17;
            }
        }
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return var_2;
    }
block_17:
    var_5 = M2C_FIELD(temp_18, s32 *, 4);
    if (var_5 < temp_19) {
loop_18:
        temp_2 = gs_darray_0044b0d0(M2C_FIELD(arg0, s32 *, 0x104), var_5);
        if (temp_2 == 0) {
            func_003543E8(&D_006100E8, 0x42D, &D_00610568);
        }
        temp_2_2 = gs_http_00439a70(temp_2, arg0, M2C_FIELD(temp_18, s32 *, 4) == 0);
        if (temp_2_2 == 0) {
            if (M2C_FIELD(arg0, s32 *, 0xC0) != 0) {
                var_2 = 0;
                if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
                    goto block_24;
                }
                /* Duplicate return node #31. Try simplifying control flow for better match */
                return var_2;
            }
block_24:
            func_003543E8(&D_006100E8, 0x439, &D_00610578);
            return 0;
        }
        var_2 = 2;
        if (temp_2_2 != 2) {
            temp_2_3 = M2C_FIELD(temp_18, s32 *, 4) + 1;
            var_5 = temp_2_3;
            M2C_FIELD(temp_18, s32 *, 4) = temp_2_3;
            if (var_5 >= temp_19) {
                goto block_27;
            }
            goto loop_18;
        }
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return var_2;
    }
block_27:
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0xC) != 0) && (func_00453920(arg0, &D_006105A8, 0x2B) == 0)) {
        return 0;
    }
    var_2 = (M2C_FIELD(arg0, s32 *, 0x58) != 0) ? 2 : 1;
    return var_2;
}
