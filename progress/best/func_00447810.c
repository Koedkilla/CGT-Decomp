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

s32 func_0042AD58();                                /* extern */
M2C_UNK func_00447450(void *, void *);              /* extern */
M2C_UNK func_00447E28(void *, s32, void *);         /* extern */
M2C_UNK func_00448240(void *, void *, s32);         /* extern */
s32 func_00448D40(void *, s32);                     /* extern */
extern M2C_UNK D_00569350;

void func_00447810(void *arg0, void *arg1, s8 *arg2, s32 arg3) {
    s32 temp_2;
    s32 temp_5;
    s32 var_19;
    s32 var_20;
    u8 var_2;
    void *temp_6;
    void *var_16;

    if (*arg2 == 0) {
        var_16 = arg2 + 5;
        var_19 = arg3 - 5;
        if (M2C_FIELD(arg1, u8 *, 0x14) & 4) {
            var_20 = 0;
loop_5:
            if (var_20 < M2C_FIELD(arg0, s32 *, 0x3C)) {
                temp_2 = func_00448D40(var_16, var_19);
                if (temp_2 >= 0) {
                    temp_6 = var_16;
                    var_19 -= temp_2;
                    var_16 += temp_2;
                    temp_5 = *((M2C_FIELD((arg0 + var_20), u8 *, 0x28) * 4) + &D_00569350);
                    var_20 += 1;
                    func_00447E28(arg1, temp_5, temp_6);
                    goto loop_5;
                }
            }
            var_2 = M2C_FIELD(arg1, u8 *, 0x14) | 1;
        } else {
            func_00448240(arg1, var_16, var_19);
            var_2 = M2C_FIELD(arg1, u8 *, 0x14) | 3;
        }
        M2C_FIELD(arg1, u8 *, 0x14) = var_2;
        M2C_FIELD(arg1, u8 *, 0x14) = (u8) (M2C_FIELD(arg1, u8 *, 0x14) & 0xF3);
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (func_0042AD58() - M2C_FIELD(arg1, s32 *, 0x1C));
        func_00447450(arg0 + 8, arg1);
        M2C_FIELD(arg0, M2C_UNK (**)(void *, M2C_UNK, void *, s32), 0x40)(arg0, 0, arg1, M2C_FIELD(arg0, s32 *, 0x44));
    }
}
