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

M2C_UNK func_00101698(s32, void *, u8);             /* extern */
s32 func_00194150(void *, void *);                  /* extern */
M2C_UNK func_002F0AA8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003184C0(void *, u8);                  /* extern */
s32 func_00548AD8(void *, void *);                  /* extern */
extern s32 D_00552068;
extern void *D_0055F988;
extern s32 D_00567590;

s32 func_00235770(void *arg0, void *arg1) {
    s32 temp_3;
    s32 temp_3_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_5;
    s32 var_5_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;

    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    var_5 = 0;
    if ((M2C_FIELD(temp_4, s32 *, 0) == 5) && ((temp_3 = M2C_FIELD(temp_4, s32 *, 0xEC), (temp_3 == 7)) || (temp_3 == 0x1D))) {
        var_5 = 1;
    }
    if (var_5 == 0) {
        temp_4_2 = M2C_FIELD(arg0, void **, 0x20);
        var_5_2 = 0;
        if (M2C_FIELD(temp_4_2, s32 *, 0) == 5) {
            var_5_2 = M2C_FIELD(temp_4_2, s32 *, 0xEC) == 0x11;
        }
        var_2 = 0;
        if (var_5_2 != 0) {
            goto block_8;
        }
        /* Duplicate return node #28. Try simplifying control flow for better match */
        return var_2;
    }
block_8:
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_3_2 == 0x10) {
        return 0;
    }
    if ((temp_3_2 != 0x20) || (var_2 = 0, (func_00194150(arg0, arg1) != 0))) {
        M2C_FIELD(arg0, void **, 0x94) = arg1;
        M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) | 8);
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) | 2);
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
        if ((arg1 != NULL) && (M2C_FIELD(arg0, s32 *, 0x5C) == 0x80)) {
            func_003184C0(arg0, M2C_FIELD(arg1, u8 *, 0x11));
            func_00101698(D_00552068, arg0, M2C_FIELD(arg1, u8 *, 0x11));
        }
        temp_4_3 = M2C_FIELD(arg0, void **, 0x2C);
        temp_5 = M2C_FIELD(temp_4_3, void **, 0xB4);
        if (temp_5 != NULL) {
            if (M2C_FIELD(temp_5, s32 *, 0x14) & 0x01000000) {
                var_2_2 = 0;
            } else if (D_00567590 != 0) {
                var_2_2 = M2C_FIELD(temp_5, s32 *, 0x100);
            } else {
                var_2_2 = M2C_FIELD(temp_5, s32 *, 0xFC);
            }
            if ((var_2_2 != 0) || (var_3 = 0, (func_00548AD8(temp_4_3, temp_5) == 1))) {
                var_3 = 1;
            }
        } else {
            var_3 = 0;
        }
        var_2 = 1;
        if (var_3 == 1) {
            func_002F0AA8(M2C_FIELD(arg0, void **, 0x2C), 1, 1);
            var_2 = 1;
        }
    }
    return var_2;
}
