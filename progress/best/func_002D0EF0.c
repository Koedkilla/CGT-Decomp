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

M2C_UNK func_002D0B20(void *);                      /* extern */
M2C_UNK func_002D13C0(void *);                      /* extern */
M2C_UNK func_002D42C8(void *);                      /* extern */
s32 func_002D4430(void *, void *);                  /* extern */
s32 func_002D45A8(void *);                          /* extern */
M2C_UNK func_002D4970(void *, void *, s32);         /* extern */
s16 func_002D4AC0(void *, void *);                  /* extern */
M2C_UNK func_002D4D08(void *, void *);              /* extern */
M2C_UNK func_002D94D0(s32);                         /* extern */
M2C_UNK func_002EA850(s32, s32, s32, s32);          /* extern */
s16 func_0040FA20(void *);                          /* extern */
s32 *func_004BD800(s32, M2C_UNK);                   /* extern */
M2C_UNK func_004BEFA0(M2C_UNK *);                   /* extern */
M2C_UNK func_004BF0E0(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_00538D08(s16);                             /* extern */
extern M2C_UNK D_008370B0;

s32 func_002D0EF0(void *arg0, void *arg2, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0) {
    s16 temp_2_5;
    s32 *temp_2_6;
    s32 *var_4;
    s32 *var_4_2;
    s32 temp_19;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 var_18;
    s32 var_20;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_5;
    u16 *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *var_4_3;

    func_002EA850(arg5, arg6, arg7, arg_sp0);
    temp_2 = M2C_FIELD(arg2, u16 **, 0x12C);
    if (temp_2 != NULL) {
        M2C_FIELD(arg0, u16 *, 0x1D6) = (u16) *temp_2;
        M2C_FIELD(arg0, u16 *, 0x1D8) = (u16) *M2C_FIELD(arg2, u16 **, 0x12C);
    } else {
        M2C_FIELD(arg0, u16 *, 0x1D6) = 0U;
        M2C_FIELD(arg0, u16 *, 0x1D8) = 0U;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x1C4);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x54)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x50));
    if (M2C_FIELD(arg0, s32 **, 0x24C) == NULL) {
        M2C_FIELD(arg0, s32 **, 0x24C) = func_004BD800(func_00538D08((s16) M2C_FIELD(arg0, u16 *, 0x1D8)) * 4, 0x99);
    }
    temp_2_3 = func_00538D08((s16) M2C_FIELD(arg0, u16 *, 0x1D8));
    var_4 = M2C_FIELD(arg0, s32 **, 0x24C);
    var_3 = temp_2_3 - 1;
    if (temp_2_3 != 0) {
        do {
            *var_4 = 0;
            var_3 -= 1;
            var_4 += 4;
        } while (var_3 != -1);
    }
    func_004BEFA0(&D_008370B0);
    func_004BF0E0(&D_008370B0, 0x3A83126F);
    func_002D42C8(arg0);
    if (M2C_FIELD(arg0, s32 **, 0x250) == NULL) {
        M2C_FIELD(arg0, s32 **, 0x250) = func_004BD800(func_00538D08((s16) M2C_FIELD(arg0, u16 *, 0x1D8)) * 4, 0x99);
    }
    temp_2_4 = func_00538D08((s16) M2C_FIELD(arg0, u16 *, 0x1D8));
    var_4_2 = M2C_FIELD(arg0, s32 **, 0x250);
    var_3_2 = temp_2_4 - 1;
    if (temp_2_4 != 0) {
        do {
            *var_4_2 = 0;
            var_3_2 -= 1;
            var_4_2 += 4;
        } while (var_3_2 != -1);
    }
    func_002D13C0(arg0);
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    if (arg4 == 1) {
        func_002D0B20(arg0);
    }
    temp_2_5 = func_0040FA20(arg2);
    M2C_FIELD(arg0, s16 *, 0x1D4) = temp_2_5;
    if (temp_2_5 != 0) {
        var_20 = temp_2_5 - 1;
        temp_2_6 = func_004BD800((temp_2_5 * 0x10) + 0x10, 0x1D);
        temp_19 = temp_2_6 + 0x10;
        *temp_2_6 = (s32) temp_2_5;
        var_18 = temp_19;
        if (temp_2_5 != 0) {
            do {
                var_20 -= 1;
                func_002D94D0(var_18);
                var_18 += 0x10;
            } while (var_20 != -1);
        }
        M2C_FIELD(arg0, s32 *, 0x1E8) = temp_19;
        func_002D4970(arg0, arg2, temp_19);
    }
    M2C_FIELD(arg0, s16 *, 0x1DA) = func_002D4AC0(arg0, arg2);
    func_002D4D08(arg0, arg2);
    temp_3 = M2C_FIELD(arg0, void **, 0xB4);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = ((s32) M2C_FIELD(temp_3, s32 *, 0x14) >> 0xA) & 1;
    }
    var_4_3 = arg2;
    if ((var_2 != 0) && (var_4_3 = arg2, (func_002D45A8(arg0) != 0))) {
        if (M2C_FIELD(arg0, s32 *, 0x1D0) != 0) {
            var_5 = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x1D0) = func_002D4430(arg0, M2C_FIELD(arg0, void **, 0xB4));
            var_4_3 = arg2;
            goto block_29;
        }
    } else {
block_29:
        var_5 = 0;
    }
loop_30:
    if (var_4_3 != NULL) {
        if (M2C_FIELD(var_4_3, s32 *, 0x10) != 2) {
            var_4_3 = M2C_FIELD(var_4_3, void **, 0xF0);
            goto loop_30;
        }
        var_5 = 1;
    }
    if (var_5 != 1) {
        M2C_FIELD(arg0, s32 *, 0x258) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x20000);
        M2C_FIELD(arg0, s32 *, 0x258) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x254) = 0;
    return 1;
}
