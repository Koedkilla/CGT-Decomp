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
s32 func_00172158(s32);                             /* extern */
M2C_UNK func_001722A8(s32);                         /* extern */
M2C_UNK ovl_netgui_a_func_00125880(s32);            /* extern */
extern M2C_UNK func_00325060;
extern M2C_UNK func_003271F0;

void func_00161938(void) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_2_8;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;

    if (*(s32 *)0xF66D1C != 0) {
        temp_2 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
        if (temp_2 == *(s32 *)0xF66D1C) {
            func_001722A8(temp_2);
        }
        func_0016B278(*(s32 *)0xF66D1C);
        ovl_netgui_a_func_00125880(*(s32 *)0xF66D1C);
        func_00127668(0, *(s32 *)0xF66D1C);
        func_00127668(1, *(s32 *)0xF66D1C);
        temp_4 = *(s32 *)0xF66D1C;
        if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4) {
            M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
        }
        func_00158890(temp_4);
        *(s32 *)0xF66D1C = 0;
    }
    if (*(s32 *)0xF66D20 != 0) {
        temp_2_2 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
        if (temp_2_2 == *(s32 *)0xF66D20) {
            func_001722A8(temp_2_2);
        }
        func_0016B278(*(s32 *)0xF66D20);
        ovl_netgui_a_func_00125880(*(s32 *)0xF66D20);
        func_00127668(0, *(s32 *)0xF66D20);
        func_00127668(1, *(s32 *)0xF66D20);
        temp_4_2 = *(s32 *)0xF66D20;
        if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4_2) {
            M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
        }
        func_00158890(temp_4_2);
        *(s32 *)0xF66D20 = 0;
    }
    if (*(s32 *)0xF66D18 != 0) {
        temp_2_3 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
        if (temp_2_3 == *(s32 *)0xF66D18) {
            func_001722A8(temp_2_3);
        }
        func_0016B278(*(s32 *)0xF66D18);
        ovl_netgui_a_func_00125880(*(s32 *)0xF66D18);
        func_00127668(0, *(s32 *)0xF66D18);
        func_00127668(1, *(s32 *)0xF66D18);
        temp_4_3 = *(s32 *)0xF66D18;
        if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4_3) {
            M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
        }
        func_00158890(temp_4_3);
        *(s32 *)0xF66D18 = 0;
    }
    if (*(s32 *)0xF66D14 != 0) {
        temp_2_4 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
        if (temp_2_4 == *(s32 *)0xF66D14) {
            func_001722A8(temp_2_4);
        }
        func_0016B278(*(s32 *)0xF66D14);
        ovl_netgui_a_func_00125880(*(s32 *)0xF66D14);
        func_00127668(0, *(s32 *)0xF66D14);
        func_00127668(1, *(s32 *)0xF66D14);
        temp_4_4 = *(s32 *)0xF66D14;
        if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4_4) {
            M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
        }
        func_00158890(temp_4_4);
        *(s32 *)0xF66D14 = 0;
    }
    if (*(s32 *)0xF66D10 != 0) {
        temp_2_5 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
        if (temp_2_5 == *(s32 *)0xF66D10) {
            func_001722A8(temp_2_5);
        }
        func_0016B278(*(s32 *)0xF66D10);
        ovl_netgui_a_func_00125880(*(s32 *)0xF66D10);
        func_00127668(0, *(s32 *)0xF66D10);
        func_00127668(1, *(s32 *)0xF66D10);
        temp_4_5 = *(s32 *)0xF66D10;
        if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4_5) {
            M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
        }
        func_00158890(temp_4_5);
        *(s32 *)0xF66D10 = 0;
    }
    if (*(s32 *)0xF66D0C != 0) {
        temp_2_6 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
        if (temp_2_6 == *(s32 *)0xF66D0C) {
            func_001722A8(temp_2_6);
        }
        func_0016B278(*(s32 *)0xF66D0C);
        ovl_netgui_a_func_00125880(*(s32 *)0xF66D0C);
        func_00127668(0, *(s32 *)0xF66D0C);
        func_00127668(1, *(s32 *)0xF66D0C);
        temp_4_6 = *(s32 *)0xF66D0C;
        if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4_6) {
            M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
        }
        func_00158890(temp_4_6);
        *(s32 *)0xF66D0C = 0;
    }
    if (*(s32 *)0xF66D08 != 0) {
        temp_2_7 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
        if (temp_2_7 == *(s32 *)0xF66D08) {
            func_001722A8(temp_2_7);
        }
        func_0016B278(*(s32 *)0xF66D08);
        ovl_netgui_a_func_00125880(*(s32 *)0xF66D08);
        func_00127668(0, *(s32 *)0xF66D08);
        func_00127668(1, *(s32 *)0xF66D08);
        temp_4_7 = *(s32 *)0xF66D08;
        if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4_7) {
            M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
        }
        func_00158890(temp_4_7);
        *(s32 *)0xF66D08 = 0;
    }
    if (*(s32 *)0xF66D04 != 0) {
        temp_2_8 = func_00172158(M2C_FIELD(&func_003271F0, s32 *, 0x7C));
        if (temp_2_8 == *(s32 *)0xF66D04) {
            func_001722A8(temp_2_8);
        }
        func_0016B278(*(s32 *)0xF66D04);
        ovl_netgui_a_func_00125880(*(s32 *)0xF66D04);
        func_00127668(0, *(s32 *)0xF66D04);
        func_00127668(1, *(s32 *)0xF66D04);
        temp_4_8 = *(s32 *)0xF66D04;
        if (M2C_FIELD(&func_00325060, s32 *, 0x24) == temp_4_8) {
            M2C_FIELD(&func_00325060, s32 *, 0x24) = 0;
        }
        func_00158890(temp_4_8);
        *(s32 *)0xF66D04 = 0;
    }
}
