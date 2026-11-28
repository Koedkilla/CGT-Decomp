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

M2C_UNK func_00145230();                            /* extern */
M2C_UNK func_00145560(s32);                         /* extern */
s32 func_0019CEC8(u8 *);                            /* extern */
M2C_UNK ovl_netgui_a_func_0019CDB0(void *, M2C_UNK *, u8); /* extern */
extern M2C_UNK D_F5A4A0;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_0032FE70;

void func_001456D0(s32 arg0, void *arg2) {
    s32 *var_8;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_5;
    u8 *temp_2_2;
    u8 *temp_4;
    u8 *temp_4_2;
    u8 *temp_6;
    u8 temp_6_2;

    temp_3 = M2C_FIELD(arg2, s32 *, 0);
    switch (temp_3) {                               /* irregular */
    case 19:
        var_17 = 0;
        temp_2 = func_0019CEC8(M2C_FIELD(arg2, u8 **, 8));
        if ((temp_2 > 0) && (temp_6 = M2C_FIELD(arg2, u8 **, 8), var_8 = &func_0032DE18 + 0xD6C, (*temp_6 != 0x19))) {
            var_5 = 1;
loop_5:
            var_17 += 1;
            if (var_5 < temp_2) {
                var_5 += 1;
                if (temp_6[var_5] == 0x19) {

                } else {
                    goto loop_5;
                }
            }
        } else {
            var_8 = &func_0032DE18 + 0xD6C;
        }
        if ((*var_8 + var_17) >= 0x100) {
            M2C_FIELD(arg2, s32 *, 4) = 0;
        } else {
            var_17_2 = 0;
loop_15:
            temp_4 = M2C_FIELD(arg2, u8 **, 8);
            temp_2_2 = &temp_4[var_17_2];
            if (*temp_2_2 == 0) {
                *temp_2_2 = 0;
            } else {
                func_0019CEC8(temp_4);
                temp_4_2 = M2C_FIELD(arg2, u8 **, 8);
                temp_6_2 = temp_4_2[var_17_2];
                if ((u32) (temp_6_2 - 0x20) < 0x5FU) {
                    temp_3_2 = *var_8;
                    *(temp_3_2 + &D_F5A4A0) = temp_6_2;
                    *var_8 = temp_3_2 + 1;
                    M2C_FIELD(arg2, u8 **, 8)[var_17_2] = 0x2A;
                    var_17_2 += 1;
                    *(*var_8 + &D_F5A4A0) = 0;
                    ovl_netgui_a_func_0019CDB0(&func_0032FE70 + 0x50, &D_F5A4A0, temp_6_2);
                    goto loop_15;
                }
                if (*temp_4_2 == 9) {
                    func_00145560(arg0);
                }
                M2C_FIELD(arg2, s32 *, 4) = 0;
                *(M2C_FIELD(arg2, u8 **, 8) + var_17_2) = 0;
            }
        }
        return;
    case 18:
        func_00145230();
        return;
    }
}
