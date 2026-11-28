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

M2C_UNK func_0012AB70(void *, M2C_UNK);             /* extern */
M2C_UNK func_00142FF0();                            /* extern */
M2C_UNK func_001431A8();                            /* extern */
M2C_UNK ovl_netgui_a_func_0019CDB0(void *, M2C_UNK *); /* extern */
extern M2C_UNK D_F59868;
extern M2C_UNK func_0032F940;
extern M2C_UNK func_0032FBB0;
extern M2C_UNK func_0032FC98;

void func_00143288(s64 arg1, void *arg2) {
    s32 temp_3;
    s32 temp_3_3;
    u8 temp_3_2;

    temp_3 = M2C_FIELD(arg2, s32 *, 0);
    switch (temp_3) {                               /* switch 1; irregular */
    case 19:                                        /* switch 1 */
        temp_3_2 = *M2C_FIELD(arg2, u8 **, 8);
        if (((u32) (temp_3_2 - 0x30) >= 0xAU) && (temp_3_3 = temp_3_2 & 0xFF, (temp_3_3 != 0x2D)) && (temp_3_3 != 0x23) && (temp_3_3 != 0x2A) && (temp_3_3 != 0x2C)) {
            if (temp_3_3 != 9) {
                M2C_FIELD(arg2, s32 *, 4) = 0;
                return;
            }
            func_001431A8();
            M2C_FIELD(arg2, s32 *, 4) = 0;
        } else {
            return;
        }
        break;
    case 18:                                        /* switch 1 */
        func_0012AB70((((s64) (arg1 << 0x20) >> 0x20) * 0x258) + &D_F59868, 0x258);
        switch (arg1) {                             /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            ovl_netgui_a_func_0019CDB0(&func_0032F940 + 0x180, &D_F59868);
            break;
        case 1:                                     /* switch 2 */
            ovl_netgui_a_func_0019CDB0(&func_0032FBB0 + 0x10, &D_F59868 + 0x258);
            break;
        case 2:                                     /* switch 2 */
            ovl_netgui_a_func_0019CDB0(&func_0032FC98 + 0x28, &D_F59868 + 0x4B0);
            break;
        }
        func_00142FF0();
        return;
    }
}
