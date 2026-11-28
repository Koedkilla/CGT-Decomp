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

M2C_UNK func_00190E68(void *, M2C_UNK);             /* extern */
M2C_UNK func_001914E0(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_00191788(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_00173980(void *arg0) {
    s32 temp_2;
    s32 var_6;
    s64 temp_4;
    void *temp_16;
    void *var_5;

    temp_16 = arg0 + 0x910;
    M2C_FIELD(arg0, s32 *, 0x910) = 0x10000002;
    M2C_FIELD(temp_16, s32 *, 4) = 0;
    M2C_FIELD(temp_16, s32 *, 8) = 0;
    temp_2 = func_00191788(0x50, 0, 2, 0);
    M2C_FIELD(temp_16, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_16, s32 *, 0x34) = 0;
    M2C_FIELD(temp_16, s32 *, 0x38) = 0;
    M2C_FIELD(temp_16, s32 *, 0xC) = temp_2;
    M2C_FIELD(temp_16, s32 *, 0x30) = 0x60000000;
    func_00190E68(arg0 + 0x920, 1);
    func_001914E0(arg0 + 0x930, 0x98, 0xD7, 0, 0xD8, 0, 0);
    var_5 = arg0 + 0x40;
    M2C_FIELD(arg0, s64 *, 0x20950) = (s64) M2C_FIELD(arg0, s32 *, 0x910);
    var_6 = 0x7FF;
    M2C_FIELD(arg0, s64 *, 0x20958) = (s64) M2C_FIELD(arg0, s64 *, 0x918);
    M2C_FIELD(arg0, s64 *, 0x20960) = (s64) M2C_FIELD(arg0, s64 *, 0x920);
    M2C_FIELD(arg0, s64 *, 0x20968) = (s64) M2C_FIELD(arg0, s64 *, 0x928);
    M2C_FIELD(arg0, s64 *, 0x20970) = (s64) M2C_FIELD(arg0, s64 *, 0x930);
    M2C_FIELD(arg0, s64 *, 0x20978) = (s64) M2C_FIELD(arg0, s64 *, 0x938);
    M2C_FIELD(arg0, s64 *, 0x20980) = (s64) M2C_FIELD(arg0, s64 *, 0x940);
    M2C_FIELD(arg0, s64 *, 0x20988) = (s64) M2C_FIELD(arg0, s64 *, 0x948);
    do {
        temp_4 = (s64) M2C_FIELD(arg0, s32 *, 0x910);
        var_6 -= 1;
        M2C_FIELD(var_5, s64 *, 0x20950) = temp_4;
        M2C_FIELD(var_5, s64 *, 0x20958) = (s64) M2C_FIELD(arg0, s64 *, 0x918);
        M2C_FIELD(var_5, s64 *, 0x20960) = (s64) M2C_FIELD(arg0, s64 *, 0x920);
        M2C_FIELD(var_5, s64 *, 0x20968) = (s64) M2C_FIELD(arg0, s64 *, 0x928);
        M2C_FIELD(var_5, s64 *, 0x20970) = (s64) M2C_FIELD(arg0, s64 *, 0x930);
        M2C_FIELD(var_5, s64 *, 0x20978) = (s64) M2C_FIELD(arg0, s64 *, 0x938);
        M2C_FIELD(var_5, s64 *, 0x20980) = (s64) M2C_FIELD(arg0, s64 *, 0x940);
        M2C_FIELD(var_5, s64 *, 0x20988) = (s64) M2C_FIELD(arg0, s64 *, 0x948);
        M2C_FIELD(var_5, s64 *, 0x910) = temp_4;
        M2C_FIELD(var_5, s64 *, 0x918) = (s64) M2C_FIELD(var_5, s64 *, 0x20958);
        M2C_FIELD(var_5, s64 *, 0x920) = (s64) M2C_FIELD(var_5, s64 *, 0x20960);
        M2C_FIELD(var_5, s64 *, 0x928) = (s64) M2C_FIELD(var_5, s64 *, 0x20968);
        M2C_FIELD(var_5, s64 *, 0x930) = (s64) M2C_FIELD(var_5, s64 *, 0x20970);
        M2C_FIELD(var_5, s64 *, 0x938) = (s64) M2C_FIELD(var_5, s64 *, 0x20978);
        M2C_FIELD(var_5, s64 *, 0x940) = (s64) M2C_FIELD(var_5, s64 *, 0x20980);
        M2C_FIELD(var_5, s64 *, 0x948) = (s64) M2C_FIELD(var_5, s64 *, 0x20988);
        var_5 += 0x40;
    } while (var_6 >= 0);
}
