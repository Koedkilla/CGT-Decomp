/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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
s32 func_00172158(s32);                             /* extern */
M2C_UNK func_001722A8(s32);                         /* extern */
M2C_UNK ovl_netgui_a_func_00125880(s32);            /* extern */
extern M2C_UNK D_F60160;
extern s32 D_F60170;
extern s32 D_F60188;
extern M2C_UNK func_00325060;
extern M2C_UNK func_003271F0;

s32 func_00151AF0(void *arg0) {
    s32 *var_16;
    s32 *var_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_3 != 2) {
        if (temp_3 < 3) {
            if (temp_3 != 1) {
                return 0;
            }
            if (*(s32 *)0xF60160 != 0) {
                temp_2 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
                if (temp_2 == *(s32 *)0xF60160) {
                    func_001722A8(temp_2);
                }
                func_0016B278(*(s32 *)0xF60160);
                ovl_netgui_a_func_00125880(*(s32 *)0xF60160);
                func_00127668(0, *(s32 *)0xF60160);
                func_00127668(1, *(s32 *)0xF60160);
                temp_4 = *(s32 *)0xF60160;
                if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4) {
                    M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
                }
                func_00158890(temp_4);
                *(s32 *)0xF60160 = 0;
            }
            goto block_41;
        }
        switch (temp_3) {                           /* irregular */
        case 3:
            var_17 = &D_F60188;
            var_16 = &D_F60170;
            do {
                if (*var_17 != 0) {
                    temp_2_2 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
                    if (temp_2_2 == *var_17) {
                        func_001722A8(temp_2_2);
                    }
                    func_0016B278(*var_17);
                    ovl_netgui_a_func_00125880(*var_17);
                    func_00127668(0, *var_17);
                    func_00127668(1, *var_17);
                    temp_4_2 = *var_17;
                    if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4_2) {
                        M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
                    }
                    func_00158890(temp_4_2);
                    *var_17 = 0;
                }
                if (*var_16 != 0) {
                    temp_2_3 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
                    if (temp_2_3 == *var_16) {
                        func_001722A8(temp_2_3);
                    }
                    func_0016B278(*var_16);
                    ovl_netgui_a_func_00125880(*var_16);
                    func_00127668(0, *var_16);
                    func_00127668(1, *var_16);
                    temp_4_3 = *var_16;
                    if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4_3) {
                        M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
                    }
                    func_00158890(temp_4_3);
                    *var_16 = 0;
                }
                var_16 += 4;
                var_17 += 4;
            } while ((s32) var_16 < (s32) (&D_F60170 + 0x14));
            goto block_41;
        case 5:
            if (*(s32 *)0xF60150 != 0) {
                temp_2_4 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
                if (temp_2_4 == *(s32 *)0xF60150) {
                    func_001722A8(temp_2_4);
                }
                func_0016B278(*(s32 *)0xF60150);
                ovl_netgui_a_func_00125880(*(s32 *)0xF60150);
                func_00127668(0, *(s32 *)0xF60150);
                func_00127668(1, *(s32 *)0xF60150);
                temp_4_4 = *(s32 *)0xF60150;
                if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4_4) {
                    M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
                }
                func_00158890(temp_4_4);
                *(s32 *)0xF60150 = 0;
            }
            return 1;
        default:
            return 0;
        }
    } else {
        if (M2C_FIELD(&D_F60160, s32 *, 4) != 0) {
            temp_2_5 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
            if (temp_2_5 == M2C_FIELD(&D_F60160, s32 *, 4)) {
                func_001722A8(temp_2_5);
            }
            func_0016B278(M2C_FIELD(&D_F60160, s32 *, 4));
            ovl_netgui_a_func_00125880(M2C_FIELD(&D_F60160, s32 *, 4));
            func_00127668(0, M2C_FIELD(&D_F60160, s32 *, 4));
            func_00127668(1, M2C_FIELD(&D_F60160, s32 *, 4));
            if (M2C_FIELD(&func_00325060, s32 *, 0x24) == M2C_FIELD(&D_F60160, s32 *, 4)) {
                M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
            }
            func_00158890(M2C_FIELD(&D_F60160, s32 *, 4));
            M2C_FIELD(&D_F60160, s32 *, 4) = 0;
        }
block_41:
        return 0;
    }
}
