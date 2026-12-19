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

M2C_UNK func_004C7374(s32, M2C_UNK);                /* extern */
M2C_UNK func_004E70C0(s32);                         /* extern */
M2C_UNK func_004E7D88(void *);                      /* extern */
M2C_UNK func_004E7FA0(void *);                      /* extern */
M2C_UNK func_004E80F0(s32, s32, s32);               /* extern */
M2C_UNK func_004E8108(s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_004E8128(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_004EC230(s32, M2C_UNK *, s32);         /* extern */
M2C_UNK func_004EC288(s32, M2C_UNK *, s32);         /* extern */
extern M2C_UNK D_0061B108;
extern M2C_UNK D_0061B130;
extern M2C_UNK D_0061B158;
extern M2C_UNK func_004E8198;
extern M2C_UNK func_004E81C0;

s32 func_004E7190(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_5;
    s32 temp_10;
    s32 temp_11;
    s32 temp_17;
    s32 temp_18;
    s32 temp_2;
    s32 temp_5;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 temp_7;
    s32 temp_8;
    s32 temp_9;

    func_004C7374(arg1, 0);
    temp_18 = ((u32) (arg1 + 3) >> 2) * 4;
    temp_6 = arg2 - (temp_18 - arg1);
    if (temp_6 < 0x19A0) {
        func_004EC230(temp_18, &D_0061B158, temp_6);
        return 0;
    }
    temp_17 = temp_18 + 0x118;
    M2C_FIELD(arg0, s32 *, 0x40) = temp_18;
    func_004E80F0(temp_17, temp_18 + 0x19A0, temp_6 - 0x19A0);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s64 *, 0x10) = -1;
    M2C_FIELD(arg0, s64 *, 0x18) = -1;
    M2C_FIELD(arg0, s64 *, 0x20) = 0;
    M2C_FIELD(arg0, s64 *, 0x28) = -1;
    M2C_FIELD(arg0, s64 *, 0x30) = -1;
    M2C_FIELD(arg0, s64 *, 0x38) = 0;
    M2C_FIELD(temp_18, s32 *, 0xC8) = 0;
    M2C_FIELD(temp_18, s32 *, 0xCC) = 0;
    M2C_FIELD(temp_18, s32 *, 0xD0) = 0;
    M2C_FIELD(temp_18, s32 *, 0xD4) = 0;
    M2C_FIELD(temp_18, s32 *, 0xD8) = 0;
    M2C_FIELD(temp_18, s32 *, 0xDC) = 0;
    M2C_FIELD(temp_18, s32 *, 0xE0) = 0;
    M2C_FIELD(temp_18, s32 *, 0xE4) = 0;
    M2C_FIELD(temp_18, s32 *, 0xE8) = 0;
    M2C_FIELD(temp_18, s32 *, 0xEC) = 0;
    M2C_FIELD(temp_18, s32 *, 0xF0) = 0;
    M2C_FIELD(temp_18, s32 *, 0xF4) = 0;
    M2C_FIELD(temp_18, s32 *, 0xF8) = 0;
    M2C_FIELD(temp_18, s32 *, 0xFC) = 0;
    M2C_FIELD(temp_18, s32 *, 0x108) = 0;
    M2C_FIELD(temp_18, s32 *, 0xC) = 0;
    M2C_FIELD(temp_18, s32 *, 0x18) = 0;
    M2C_FIELD(temp_18, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_18, s32 *, 0x48) = 0;
    M2C_FIELD(temp_18, s32 *, 0x54) = 0;
    M2C_FIELD(temp_18, s64 *, 0x100) = -1;
    M2C_FIELD(temp_18, M2C_UNK **, 0x24) = &func_004E8198;
    M2C_FIELD(temp_18, M2C_UNK **, 0x30) = &func_004E81C0;
    temp_2 = func_004E8128(temp_18, temp_17, 0x800, 8, &func_004E81C0);
    M2C_FIELD(temp_18, s32 *, 0x64) = 0;
    M2C_FIELD(temp_18, s32 *, 0x10C) = 0;
    M2C_FIELD(temp_18, s32 *, 0x110) = 0;
    M2C_FIELD(temp_18, s32 *, 0x114) = 0;
    M2C_FIELD(temp_18, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_18, s64 *, 0x90) = 0;
    M2C_FIELD(temp_18, s32 *, 0x98) = -1;
    M2C_FIELD(temp_18, s64 *, 0xA0) = 0;
    M2C_FIELD(temp_18, s32 *, 0x9C) = 0;
    M2C_FIELD(temp_18, s32 *, 0xC0) = 0;
    M2C_FIELD(temp_18, s32 *, 0xA8) = -1;
    M2C_FIELD(temp_18, s32 *, 0xAC) = -1;
    M2C_FIELD(temp_18, s32 *, 0xB0) = -1;
    M2C_FIELD(temp_18, void **, 0x868) = arg0;
    M2C_FIELD(temp_18, s32 *, 0x60) = temp_2;
    M2C_FIELD(temp_18, s32 *, 0xC4) = 1;
    func_004E70C0(temp_18);
    func_004E7D88(arg0);
    func_004E7FA0(arg0);
    temp_5 = temp_18 + 0x2C8;
    temp_6_2 = temp_18 + 0x330;
    temp_7 = temp_18 + 0x398;
    temp_8 = temp_18 + 0x400;
    temp_9 = temp_18 + 0x468;
    temp_10 = temp_18 + 0x4D0;
    temp_11 = temp_18 + 0x538;
    M2C_FIELD(temp_18, s32 *, 0x1C8) = (s32) (temp_18 + 0x1F8);
    M2C_FIELD(temp_18, s32 *, 0x1CC) = (s32) (temp_18 + 0x260);
    M2C_FIELD(temp_18, s32 *, 0x1D4) = temp_5;
    M2C_FIELD(temp_18, s32 *, 0x1D8) = temp_6_2;
    M2C_FIELD(temp_18, s32 *, 0x1DC) = temp_7;
    M2C_FIELD(temp_18, s32 *, 0x1E4) = temp_8;
    M2C_FIELD(temp_18, s32 *, 0x1E8) = temp_9;
    M2C_FIELD(temp_18, s32 *, 0x1EC) = temp_10;
    M2C_FIELD(temp_18, s32 *, 0x1F4) = temp_11;
    func_004E8108(temp_17, temp_5, temp_6_2, temp_7, temp_8, temp_9, temp_10, temp_11);
    M2C_FIELD(temp_18, s32 *, 0x860) = -1;
    temp_6_3 = temp_18 & 0x3C;
    M2C_FIELD(temp_18, s32 *, 0x85C) = 0;
    M2C_FIELD(temp_18, s32 *, 0x864) = 0;
    if (temp_6_3 != 0) {
        var_5 = &D_0061B108;
        goto block_6;
    }
    if (temp_6_3 != 0) {
        var_5 = &D_0061B130;
block_6:
        func_004EC288(temp_18, var_5, temp_6_3);
        return 0;
    }
    return 1;
}
