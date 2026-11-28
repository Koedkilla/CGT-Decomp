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

M2C_UNK func_0017CFE0();                            /* extern */
M2C_UNK func_0017D118(void *);                      /* extern */
s32 func_00191788(M2C_UNK, M2C_UNK, s32, M2C_UNK);  /* extern */

void func_0017CE18(void *arg0) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_5;
    s32 var_2;
    s32 var_3;
    void *temp_17;
    void *var_2_2;
    void *var_4;

    func_0017CFE0();
    temp_17 = arg0 + 0x910;
    func_0017D118(arg0);
    M2C_FIELD(arg0, s32 *, 0x924) = 0;
    M2C_FIELD(arg0, s32 *, 0x928) = 0;
    M2C_FIELD(arg0, s32 *, 0x920) = 0x10000007;
    M2C_FIELD(arg0, s32 *, 0x92C) = func_00191788(0x50, 0, 7, 0);
    temp_5 = (1 << M2C_FIELD(temp_17, s32 *, 0x410)) << M2C_FIELD(temp_17, s32 *, 0x414);
    if (M2C_FIELD(temp_17, s32 *, 0x41C) == 0) {
        var_3 = (s32) ((temp_5 > -1) ? temp_5 : (temp_5 + 3)) >> 2;
    } else {
        var_3 = (s32) ((temp_5 > -1) ? temp_5 : (temp_5 + 7)) >> 3;
    }
    M2C_FIELD(arg0, s32 *, 0x9A0) = (s32) (var_3 | 0x30000000);
    M2C_FIELD(arg0, s32 *, 0x9A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x9A4) = (s32) (M2C_FIELD(temp_17, s32 *, 0x420) & 0x0FFFFFFF);
    temp_4 = (1 << M2C_FIELD(temp_17, s32 *, 0x410)) << M2C_FIELD(temp_17, s32 *, 0x414);
    if (M2C_FIELD(temp_17, s32 *, 0x41C) == 0) {
        var_2 = (s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 3)) >> 2;
    } else {
        var_2 = (s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 7)) >> 3;
    }
    temp_2 = func_00191788(0x50, 0, var_2 & 0xFFFF, 0);
    M2C_FIELD(arg0, s32 *, 0x9B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x9B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x9AC) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x9B0) = 0x10000012;
    M2C_FIELD(arg0, s32 *, 0x9BC) = func_00191788(0x50, 0, 0x12, 0);
    M2C_FIELD(arg0, s32 *, 0xAE0) = 0x60000000;
    M2C_FIELD(arg0, s32 *, 0xAE4) = 0;
    var_4 = arg0 + 0xAF0;
    M2C_FIELD(arg0, s32 *, 0xAE8) = 0;
    var_2_2 = arg0 + 0x920;
    M2C_FIELD(arg0, s32 *, 0xAEC) = 0;
    do {
        M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_2_2, s64 *, 0);
        M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_2_2, s64 *, 8);
        M2C_FIELD(var_4, s64 *, 0x10) = (s64) M2C_FIELD(var_2_2, s64 *, 0x10);
        M2C_FIELD(var_4, s64 *, 0x18) = (s64) M2C_FIELD(var_2_2, s64 *, 0x18);
        var_2_2 += 0x20;
        var_4 += 0x20;
    } while (var_2_2 != (arg0 + 0xAE0));
    M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_2_2, s64 *, 0);
    M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_2_2, s64 *, 8);
}
