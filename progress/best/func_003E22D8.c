/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_003E20B8(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_003E2628(void *, M2C_UNK, s32, M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003E2730(void *, s32, u32, s32, s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_004BDB58(M2C_UNK, s32);                    /* extern */
extern u8 D_00552000;
extern void *D_0055F930;
extern s32 D_006623E0;

void func_003E22D8(void *arg0) {
    s32 temp_2_3;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 temp_6_4;
    s32 temp_6_5;
    s32 temp_6_6;
    s32 temp_6_7;
    s32 temp_6_8;
    s32 temp_8;
    s32 var_17;
    s32 var_2;
    u32 *temp_4;
    u32 temp_10;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_7;
    void *temp_5;

    temp_10 = (M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200U : 0x1C0U;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x6C0;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (0x800 - ((s32) ((M2C_FIELD(D_0055F930, s32 *, 0x2F4) != 0) ? 0x1C0 : 0x200) >> 1));
    M2C_FIELD(arg0, u32 *, 0x48) = (u32) ((u32) (temp_10 * 0x34) / 100U);
    var_2 = 9;
    if (M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 1) {
        var_2 = 7;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = var_2;
    if (D_00552000 == 2) {
        M2C_FIELD(arg0, u32 *, 0x48) = (u32) (temp_10 - 0x5C);
    }
    temp_8 = M2C_FIELD(arg0, s32 *, 0x38);
    temp_7 = M2C_FIELD(arg0, u32 *, 0x48);
    temp_6 = temp_8 - 0x80;
    M2C_FIELD(arg0, s32 *, 0x58) = 0x240;
    M2C_FIELD(arg0, s32 *, 0x68) = 0x2C0;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (temp_7 + M2C_FIELD(arg0, s32 *, 0x44));
    M2C_FIELD(arg0, s32 *, 0x40) = temp_6;
    M2C_FIELD(arg0, s32 *, 0x34) = 0x2B0;
    M2C_FIELD(arg0, s32 *, 0x54) = temp_8;
    M2C_FIELD(arg0, u32 *, 0x5C) = temp_7;
    M2C_FIELD(arg0, s32 *, 0x64) = temp_6;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    temp_2 = temp_10 >> 1;
    if (D_00552000 == 1) {
        M2C_FIELD(arg0, s32 *, 0) = 2;
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_2 + 0x30);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_2 - 0x32);
    } else if (D_00552000 == 2) {
        M2C_FIELD(arg0, s32 *, 0) = 4;
        M2C_FIELD(arg0, s32 *, 0x14) = 0x3C;
        M2C_FIELD(arg0, s32 *, 0x18) = 0x5A;
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_10 - 0x69);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_10 - 0x4B);
    }
    var_17 = 0;
    if (M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            D_006623E0 = func_004BDB58(0, 6) + 6;
            temp_2_2 = (func_004BDB58(0, 0x280) * 2) + 0x300;
            temp_4 = arg0 + 4 + (var_17 * 4);
            *temp_4 = temp_2_2;
            if (temp_2_2 < 0x300U) {
                *temp_4 = 0x300;
            }
            var_17 += 1;
        } while (var_17 < M2C_FIELD(arg0, s32 *, 0));
    }
    temp_2_3 = func_004BDB58(0, M2C_FIELD(arg0, s32 *, 0) - 1);
    temp_5 = arg0 + (temp_2_3 * 4);
    temp_6_2 = M2C_FIELD(temp_5, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x28) = temp_6_2;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_2_3 + 1);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(temp_5, s32 *, 4);
    func_003E20B8(arg0 + 0x70, 9, temp_6_2);
    func_003E2730(arg0, M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, u32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x60), 0, 0, 0, 0xFF, 0, 0x80, 0xC0, 0xFF, 0, 0, 0, 0xFF, 0, 0);
    switch (D_00552000) {                           /* irregular */
    case 1:
        temp_6_3 = M2C_FIELD(arg0, s32 *, 0x14);
        func_003E2628(arg0, 0, temp_6_3, 0x280, temp_6_3 + 2, 5, 1);
        temp_6_4 = M2C_FIELD(arg0, s32 *, 0x18);
        func_003E2628(arg0, 0, temp_6_4, 0x280, temp_6_4 + 2, 6, 2);
        return;
    case 2:
        temp_6_5 = M2C_FIELD(arg0, s32 *, 0x14);
        func_003E2628(arg0, 0, temp_6_5, 0x280, temp_6_5 + 2, 5, 1);
        temp_6_6 = M2C_FIELD(arg0, s32 *, 0x18);
        func_003E2628(arg0, 0, temp_6_6, 0x280, temp_6_6 + 2, 6, 2);
        temp_6_7 = M2C_FIELD(arg0, s32 *, 0x1C);
        func_003E2628(arg0, 0, temp_6_7, 0x280, temp_6_7 + 2, 7, 3);
        temp_6_8 = M2C_FIELD(arg0, s32 *, 0x20);
        func_003E2628(arg0, 0, temp_6_8, 0x280, temp_6_8 + 2, 8, 4);
        return;
    }
}
