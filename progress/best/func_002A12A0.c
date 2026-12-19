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

M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
s32 func_002A0AE0(void *, s32);                     /* extern */
M2C_UNK func_002A11F8(void *);                      /* extern */
M2C_UNK func_002A1450(s32);                         /* extern */
s32 func_002A15E8(void *);                          /* extern */
M2C_UNK func_002A3858(s32, M2C_UNK);                /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
extern M2C_UNK D_005FC090;

s32 func_002A12A0(void *arg0) {
    s32 temp_16;
    s32 temp_19;
    s32 var_18;
    s64 temp_3;
    u16 temp_3_2;
    u16 temp_4;
    u16 var_2;

    var_18 = 0;
    temp_19 = func_002A48C8();
    if (M2C_FIELD(arg0, u16 *, 2) & 2) {
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            do {
                func_002A3858(M2C_FIELD(arg0, s32 *, 0x18), 0);
                func_002A1450(M2C_FIELD(arg0, s32 *, 0x18));
            } while (M2C_FIELD(arg0, s32 *, 0x18) != 0);
        }
loop_6:
        temp_16 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_16 != 0) {
            func_002A3858(temp_16, 1);
            func_002A1450(temp_16);
            goto loop_6;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        temp_4 = M2C_FIELD(arg0, u16 *, 6);
        if (temp_4 & 2) {
            if (((temp_4 & 8) || (var_18 = func_002A15E8(arg0), (var_18 == 0))) && (M2C_FIELD(arg0, u16 *, 2) & 0x80)) {
                temp_3 = 0x8800 << 0x28;
                if ((M2C_FIELD(arg0, s64 *, 0) & temp_3) != temp_3) {
loop_16:
                    if (M2C_FIELD(arg0, u16 *, 6) & 2) {
                        var_18 = func_002A0AE0(arg0 + 0x36, M2C_FIELD(arg0, s16 *, 4) * 0x64);
                        if (var_18 == 0) {
                            goto loop_16;
                        }
                    }
                }
            }
        }
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            var_18 = (var_18 == 0) ? M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(arg0, 1, 0, 0, 0) : var_18;
        }
    }
    temp_3_2 = M2C_FIELD(arg0, u16 *, 6);
    var_2 = temp_3_2 | 1;
    if (temp_3_2 & 1) {
        func_002A0960(&D_005FC090);
        var_2 = M2C_FIELD(arg0, u16 *, 6) | 1;
    }
    M2C_FIELD(arg0, u16 *, 6) = var_2;
    M2C_FIELD(arg0, s32 *, 0xCC) = -1;
    func_002A11F8(arg0);
    func_002A4920(temp_19);
    return var_18;
}
