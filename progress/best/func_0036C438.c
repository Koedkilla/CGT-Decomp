/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_0036C610(void *);                      /* extern */
void *func_0036DFF8(s32, M2C_UNK, u8);              /* extern */
M2C_UNK func_0036E068(s32, void *);                 /* extern */
M2C_UNK func_0036F410(void *, s32 *);               /* extern */
M2C_UNK func_00371950(void *);                      /* extern */
M2C_UNK func_00372018(void *, M2C_UNK);             /* extern */
s32 func_003720D0(void *, u8 *);                    /* extern */
M2C_UNK func_00372660(void *, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern u8 D_005623E8;

void func_0036C438(void *arg0, void *arg1) {
    s32 sp10;
    u8 sp20;
    s32 temp_5;
    s32 var_19;
    s32 var_20;
    s32 var_21;
    u8 temp_3;
    void *temp_2;
    void *temp_4;

    temp_2 = func_0036DFF8(M2C_FIELD(arg0, void **, 0x11C) + 0x238, 4, D_005623E8);
    M2C_FIELD(temp_2, u8 *, 2) = (u8) (M2C_FIELD(temp_2, u8 *, 2) | 1);
    if (M2C_FIELD(arg0, s32 *, 0x120) == 0) {
        func_00372660(M2C_FIELD(arg0, void **, 0x11C), 0, temp_2, 0x10, 0, 0, 0);
    }
    var_19 = 0;
    var_20 = 0;
    var_21 = 1;
    func_0036E068(M2C_FIELD(arg0, void **, 0x11C) + 0x238, temp_2);
    temp_5 = M2C_FIELD(arg1, s32 *, 0xC);
    sp10 = 6;
    M2C_FIELD(&sp10, s32 *, 8) = 8;
    if (temp_5 == 0x8000300C) {
        var_19 = 1;
        var_20 = 1;
    }
    if (M2C_FIELD(arg1, u8 *, 8) == 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x11C);
        if (!(((u8) M2C_FIELD(temp_4, u8 *, 0x50C9) >> 1) & 1)) {
            var_19 = 1;
            if (temp_5 != 0x8000301F) {
                var_20 = 1;
            } else {
                sp20 = D_005623E8;
                var_21 = ((func_003720D0(temp_4, &sp20) ^ 1) == 0) ? 0 : 1;
            }
        }
    }
    if (var_19 == 1) {
        sp10 = 0xB;
    }
    temp_3 = D_005623E8;
    if (var_21 == 1) {
        func_0036F410(M2C_FIELD(arg0, void **, 0x11C) + 0x238, &sp10);
    }
    if (M2C_FIELD(arg1, u8 *, 8) == temp_3) {
        func_00372018(M2C_FIELD(arg0, void **, 0x11C), 0);
        func_00371950(M2C_FIELD(arg0, void **, 0x11C));
        var_20 = ((M2C_FIELD(arg1, s32 *, 0xC) ^ 0x8000301F) != 0) ? 1 : var_20;
    }
    if ((var_20 == 1) && (M2C_FIELD(arg0, s32 *, 0) >= 4)) {
        func_0036C610(arg0);
    }
}
