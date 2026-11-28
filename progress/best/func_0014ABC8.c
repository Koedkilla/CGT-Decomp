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

M2C_UNK func_00127668(M2C_UNK, s32);                /* extern */
M2C_UNK func_00158890(s32);                         /* extern */
M2C_UNK func_0016B278(s32);                         /* extern */
M2C_UNK func_0016CE78(s32);                         /* extern */
s32 func_00172158(s32);                             /* extern */
M2C_UNK func_001722A8(s32);                         /* extern */
M2C_UNK ovl_netgui_a_func_00125880(s32);            /* extern */
extern M2C_UNK D_F5FA48;
extern M2C_UNK D_F5FA50;
extern M2C_UNK D_F5FA58;
extern M2C_UNK func_00325060;
extern M2C_UNK func_003271F0;

s32 func_0014ABC8(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_3 != 2) {
        if (temp_3 < 3) {
            if (temp_3 != 1) {
                return 0;
            }
            if (*(s32 *)0xF5FA48 != 0) {
                temp_2 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
                if (temp_2 == *(s32 *)0xF5FA48) {
                    func_001722A8(temp_2);
                }
                func_0016B278(*(s32 *)0xF5FA48);
                ovl_netgui_a_func_00125880(*(s32 *)0xF5FA48);
                func_00127668(0, *(s32 *)0xF5FA48);
                func_00127668(1, *(s32 *)0xF5FA48);
                temp_4 = *(s32 *)0xF5FA48;
                if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4) {
                    M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
                }
                func_00158890(temp_4);
                *(s32 *)0xF5FA48 = 0;
            }
            if (*(s32 *)0xF5FA58 != 0) {
                temp_2_2 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
                if (temp_2_2 == *(s32 *)0xF5FA58) {
                    func_001722A8(temp_2_2);
                }
                func_0016B278(*(s32 *)0xF5FA58);
                ovl_netgui_a_func_00125880(*(s32 *)0xF5FA58);
                func_00127668(0, *(s32 *)0xF5FA58);
                func_00127668(1, *(s32 *)0xF5FA58);
                temp_4_2 = *(s32 *)0xF5FA58;
                if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4_2) {
                    M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
                }
                func_00158890(temp_4_2);
                *(s32 *)0xF5FA58 = 0;
            }
            if (*(s32 *)0xF5FA50 != 0) {
                temp_2_3 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
                if (temp_2_3 == *(s32 *)0xF5FA50) {
                    func_001722A8(temp_2_3);
                }
                func_0016B278(*(s32 *)0xF5FA50);
                ovl_netgui_a_func_00125880(*(s32 *)0xF5FA50);
                func_00127668(0, *(s32 *)0xF5FA50);
                func_00127668(1, *(s32 *)0xF5FA50);
                temp_4_3 = *(s32 *)0xF5FA50;
                if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4_3) {
                    M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
                }
                func_00158890(temp_4_3);
                *(s32 *)0xF5FA50 = 0;
            }
            goto block_51;
        }
        switch (temp_3) {                           /* irregular */
        case 4:
            if (*(s32 *)0xF5FA3C != 0) {
                temp_2_4 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
                if (temp_2_4 == *(s32 *)0xF5FA3C) {
                    func_001722A8(temp_2_4);
                }
                func_0016B278(*(s32 *)0xF5FA3C);
                ovl_netgui_a_func_00125880(*(s32 *)0xF5FA3C);
                func_00127668(0, *(s32 *)0xF5FA3C);
                func_00127668(1, *(s32 *)0xF5FA3C);
                temp_4_4 = *(s32 *)0xF5FA3C;
                if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4_4) {
                    M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
                }
                func_00158890(temp_4_4);
                *(s32 *)0xF5FA3C = 0;
            }
            goto block_51;
        case 5:
            temp_4_5 = *(s32 *)0xF5FA38;
            var_2 = 1;
            if (temp_4_5 != 0) {
                func_0016CE78(temp_4_5);
                return 1;
            }
            /* Duplicate return node #52. Try simplifying control flow for better match */
            return var_2;
        default:
            return 0;
        }
    } else {
        if (M2C_FIELD(&D_F5FA48, s32 *, 4) != 0) {
            temp_2_5 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
            if (temp_2_5 == M2C_FIELD(&D_F5FA48, s32 *, 4)) {
                func_001722A8(temp_2_5);
            }
            func_0016B278(M2C_FIELD(&D_F5FA48, s32 *, 4));
            ovl_netgui_a_func_00125880(M2C_FIELD(&D_F5FA48, s32 *, 4));
            func_00127668(0, M2C_FIELD(&D_F5FA48, s32 *, 4));
            func_00127668(1, M2C_FIELD(&D_F5FA48, s32 *, 4));
            if (M2C_FIELD(&func_00325060, s32 *, 0x24) == M2C_FIELD(&D_F5FA48, s32 *, 4)) {
                M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
            }
            func_00158890(M2C_FIELD(&D_F5FA48, s32 *, 4));
            M2C_FIELD(&D_F5FA48, s32 *, 4) = 0;
        }
        if (M2C_FIELD(&D_F5FA58, s32 *, 4) != 0) {
            temp_2_6 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
            if (temp_2_6 == M2C_FIELD(&D_F5FA58, s32 *, 4)) {
                func_001722A8(temp_2_6);
            }
            func_0016B278(M2C_FIELD(&D_F5FA58, s32 *, 4));
            ovl_netgui_a_func_00125880(M2C_FIELD(&D_F5FA58, s32 *, 4));
            func_00127668(0, M2C_FIELD(&D_F5FA58, s32 *, 4));
            func_00127668(1, M2C_FIELD(&D_F5FA58, s32 *, 4));
            if (M2C_FIELD(&func_00325060, s32 *, 0x24) == M2C_FIELD(&D_F5FA58, s32 *, 4)) {
                M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
            }
            func_00158890(M2C_FIELD(&D_F5FA58, s32 *, 4));
            M2C_FIELD(&D_F5FA58, s32 *, 4) = 0;
        }
        if (M2C_FIELD(&D_F5FA50, s32 *, 4) != 0) {
            temp_2_7 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
            if (temp_2_7 == M2C_FIELD(&D_F5FA50, s32 *, 4)) {
                func_001722A8(temp_2_7);
            }
            func_0016B278(M2C_FIELD(&D_F5FA50, s32 *, 4));
            ovl_netgui_a_func_00125880(M2C_FIELD(&D_F5FA50, s32 *, 4));
            func_00127668(0, M2C_FIELD(&D_F5FA50, s32 *, 4));
            func_00127668(1, M2C_FIELD(&D_F5FA50, s32 *, 4));
            if (M2C_FIELD(&func_00325060, s32 *, 0x24) == M2C_FIELD(&D_F5FA50, s32 *, 4)) {
                M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
            }
            func_00158890(M2C_FIELD(&D_F5FA50, s32 *, 4));
            M2C_FIELD(&D_F5FA50, s32 *, 4) = 0;
        }
block_51:
        var_2 = 0;
        return var_2;
    }
}
