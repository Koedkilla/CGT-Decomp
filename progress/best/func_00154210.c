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

M2C_UNK func_0012AB70(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_00153F40();                            /* extern */
M2C_UNK func_00154130();                            /* extern */
M2C_UNK ovl_netgui_a_func_0019CDB0(void *, M2C_UNK *); /* extern */
extern M2C_UNK D_F604C8;
extern M2C_UNK func_00326A58;

void func_00154210(void *arg2) {
    s32 temp_3;
    u8 temp_3_2;

    temp_3 = M2C_FIELD(arg2, s32 *, 0);
    switch (temp_3) {                               /* irregular */
    case 19:
        temp_3_2 = *M2C_FIELD(arg2, u8 **, 8);
        if ((u32) (temp_3_2 - 0x20) >= 0x5FU) {
            if (temp_3_2 != 9) {
                M2C_FIELD(arg2, s32 *, 4) = 0;
                return;
            }
            func_00154130();
            M2C_FIELD(arg2, s32 *, 4) = 0;
        } else {
            return;
        }
        break;
    case 18:
        func_0012AB70(&D_F604C8, 0x258);
        ovl_netgui_a_func_0019CDB0(&func_00326A58 + 0x3C4, &D_F604C8);
        func_00153F40();
        return;
    }
}
