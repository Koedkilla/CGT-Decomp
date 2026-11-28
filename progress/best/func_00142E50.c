/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

s32 func_00130998(s32, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_0013D828(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0013ED28(s32, s32, void *);            /* extern */
extern M2C_UNK D_F59814;
extern M2C_UNK D_F5985C;
extern M2C_UNK D_F59860;
extern M2C_UNK D_F59868;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_0037A5B0;

void func_00142E50(void *arg2) {
    M2C_UNK *var_17;
    M2C_UNK *var_18;
    s32 temp_2;
    s32 var_2;
    u8 *var_4;
    void *var_6;

    var_6 = arg2;
    temp_2 = *(s32 *)0xF59F74;
    if ((temp_2 >= 0) && (temp_2 < 7)) {
        var_18 = &D_F5985C;
        var_17 = &D_F59860;
        var_6 = &func_0032DE18 + 0x714;
        *(s32 *)0xF59810 = func_00130998(func_0013C418(0xE2), &D_F59814, 3, &D_F5985C, &D_F59860);
        var_4 = &D_F59868 + 0x4B0;
        *(s32 *)0xF59F70 = 0;
        var_2 = 2;
        M2C_FIELD(&func_0032DE18, s32 *, 0x714) = 0;
        do {
            *var_4 = M2C_FIELD(&func_0037A5B0, u8 *, 0x250);
            var_2 -= 1;
            var_4 -= 0x258;
        } while (var_2 >= 0);
    } else {
        var_18 = (M2C_UNK *)0xF60000;
        var_17 = (M2C_UNK *)0xF60000;
    }
    func_0013ED28(M2C_FIELD(var_18, s32 *, -0x67A4), M2C_FIELD(var_17, s32 *, -0x67A0), var_6);
    func_0013D828(*(s32 *)0xF59810, *(s32 *)0xF59F74, 9);
}
