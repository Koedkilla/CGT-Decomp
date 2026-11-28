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

void func_002B1D90(s32 arg0, void *arg1, void *arg2) {
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_7;
    s64 var_2_6;

    var_2 = arg0 & 0x10;
    if (arg0 & 8) {
        M2C_FIELD(arg2, s64 *, 0x20) = (s64) M2C_FIELD(arg1, s64 *, 0x20);
        var_2 = arg0 & 0x10;
    }
    var_2_2 = arg0 & 0x20;
    if (var_2 != 0) {
        M2C_FIELD(arg2, s64 *, 0x28) = (s64) M2C_FIELD(arg1, s64 *, 0x28);
        var_2_2 = arg0 & 0x20;
    }
    var_2_3 = arg0 & 0x40;
    if (var_2_2 != 0) {
        M2C_FIELD(arg2, s64 *, 0x30) = (s64) M2C_FIELD(arg1, s64 *, 0x30);
        var_2_3 = arg0 & 0x40;
    }
    var_2_4 = arg0 & 0x80;
    if (var_2_3 != 0) {
        M2C_FIELD(arg2, s64 *, 0x38) = (s64) M2C_FIELD(arg1, s64 *, 0x38);
        var_2_4 = arg0 & 0x80;
    }
    var_2_5 = arg0 & 2;
    if (var_2_4 != 0) {
        M2C_FIELD(arg2, s64 *, 0x40) = (s64) M2C_FIELD(arg1, s64 *, 0x40);
        var_2_5 = arg0 & 2;
    }
    var_2_6 = arg0 & 1;
    if (var_2_5 != 0) {
        M2C_FIELD(arg2, s64 *, 0x10) = (s64) M2C_FIELD(arg1, s64 *, 0x10);
        var_2_6 = arg0 & 1;
    }
    var_2_7 = arg0 & 4;
    if (((s64) (var_2_6 << 0x20) >> 0x20) != 0) {
        M2C_FIELD(arg2, s64 *, 8) = (s64) M2C_FIELD(arg1, s64 *, 8);
        var_2_7 = arg0 & 4;
    }
    if (var_2_7 != 0) {
        M2C_FIELD(arg2, s64 *, 0x18) = (s64) M2C_FIELD(arg1, s64 *, 0x18);
    }
}
