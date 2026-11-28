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

s32 func_00404510(s32, s32, u16, u16, s32);         /* extern */
s32 func_00404818(s32, s32, u16, u16, s32);         /* extern */
M2C_UNK func_004056F0(void *, void *, u16, u16);    /* extern */
M2C_UNK func_00405808(void *);                      /* extern */

void func_00404A78(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_17;
    s32 var_17;
    s32 var_2;
    s32 var_4;
    u16 temp_6;
    u16 temp_7;
    void *temp_5;

    var_4 = 0;
    temp_17 = (((s64) (M2C_FIELD(arg1, s64 *, 0x70) << 0xA) >> 0x20) & 3) ? 1 : 0;
    if ((u16) M2C_FIELD(arg1, u16 *, 0x6A) >= 0x40U) {
        var_4 = !(M2C_FIELD(arg1, s32 *, 0x4C) & 0x40000) ? 0 : 1;
    }
    var_17 = (var_4 != 0) ? (temp_17 | 4) : temp_17;
    if (arg2 != 0) {
        var_17 |= 2;
        var_2 = func_00404510(arg0, M2C_FIELD(arg1, s32 *, 0x14), M2C_FIELD(arg1, u16 *, 0x6C), M2C_FIELD(arg1, u16 *, 0x6E), var_17);
    } else {
        var_2 = func_00404818(arg0, M2C_FIELD(arg1, s32 *, 0x14), M2C_FIELD(arg1, u16 *, 0x6C), M2C_FIELD(arg1, u16 *, 0x6E), var_17);
    }
    temp_5 = arg0 + (var_2 * 0x14);
    M2C_FIELD(temp_5, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 0) = temp_5;
    temp_6 = M2C_FIELD(temp_5, u16 *, 0);
    temp_7 = M2C_FIELD(temp_5, u16 *, 6);
    if (var_17 & 1) {
        M2C_FIELD(arg1, u16 *, 0x1C) = temp_6;
        M2C_FIELD(arg1, u16 *, 0x2C) = (u16) M2C_FIELD(temp_5, u16 *, 2);
        M2C_FIELD(arg1, u16 *, 0x3C) = (u16) M2C_FIELD(temp_5, u16 *, 4);
        M2C_FIELD(arg1, u16 *, 0x18) = temp_7;
        func_004056F0(arg1, temp_5, temp_6, temp_7);
        func_00405808(arg1);
        return;
    }
    M2C_FIELD(arg1, u16 *, 0x1C) = temp_6;
    M2C_FIELD(arg1, u16 *, 0x18) = temp_7;
    func_004056F0(arg1, temp_5, temp_6, temp_7);
    M2C_FIELD(arg1, s64 *, 0x60) = 0;
    M2C_FIELD(arg1, s64 *, 0x58) = 0;
}
