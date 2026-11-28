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

s32 func_003BE3D0(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_003C1740(void *, void **, void *);     /* extern */
s32 func_003C1A50(void *, s32);                     /* extern */
M2C_UNK func_003C6F28(u16);                         /* extern */
M2C_UNK func_004C71CC(M2C_UNK *, void *, s32);      /* extern */
M2C_UNK func_004C7374(u32 *, M2C_UNK, M2C_UNK);     /* extern */

void func_003CBC08(void *arg0, void **arg1, void *arg2) {
    M2C_UNK sp10;
    u32 sp110;
    s32 sp114;
    s32 sp118;
    s32 temp_2_5;
    s32 var_2;
    s32 var_2_2;
    s32 var_7;
    u16 temp_3;
    u16 temp_3_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_5;

    func_003C6F28(M2C_FIELD(arg2, u16 *, 0));
    temp_3 = M2C_FIELD(arg2, u16 *, 0);
    if ((temp_3 >= 0x1CU) && (temp_3 < 0x23U)) {
        func_004C7374(&sp110, 0, 4);
        temp_3_2 = M2C_FIELD(arg2, u16 *, 0);
        var_7 = 0;
        if (temp_3_2 >= 0x22U) {
            temp_2 = *arg1;
            sp110 = M2C_UNALIGNED32(M2C_FIELD(temp_2, u8 *, 0));
            *arg1 = temp_2 + 4;
        } else {
            if (temp_3_2 != 0x21) {
                var_7 = 1;
                *arg1 += 1;
                var_2 = ((((M2C_FIELD(arg0, s32 *, 0x1C) | 0xC04) & ~0x1000) | 0x2000) & ~0x200) | 0x70;
            } else {
                temp_2_2 = *arg1;
                sp110 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, u8 *, 0));
                *arg1 = temp_2_2 + 4;
                var_2 = M2C_FIELD(arg0, s32 *, 0x1C) | 0x2060;
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = var_2;
        }
        if (var_7 == 0) {
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((((((((((((((((M2C_FIELD(arg0, s32 *, 0x1C) & ~0x200) | ((sp110 << 7) & 0x200)) & ~4) | ((sp110 >> 1) & 4)) & ~0x400) | ((sp110 << 6) & 0x400)) & ~0x800) | ((sp110 << 6) & 0x800)) & ~0x1000) | ((sp110 << 6) & 0x1000)) & ~0x2000) | ((sp110 << 6) & 0x2000) | 0x10) & ~0x40) | ((sp110 >> 3) & 0x40)) & ~0x20) | ((sp110 >> 3) & 0x20));
        }
    }
    temp_2_3 = *arg1;
    sp114 = M2C_UNALIGNED32(M2C_FIELD(temp_2_3, u8 *, 0));
    temp_5 = temp_2_3 + 4;
    *arg1 = temp_5;
    if (sp114 != 0) {
        func_004C71CC(&sp10, temp_5, sp114);
        *(&sp10 + sp114) = 0;
        *arg1 += sp114;
        M2C_FIELD(arg0, s32 *, 0x38) = func_003BE3D0(M2C_FIELD(arg2, s32 *, 0x10), &sp10);
    }
    temp_16 = arg0 + 0x24;
    func_003C1740(temp_16, arg1, arg2);
    if ((u16) M2C_FIELD(arg2, u16 *, 0) >= 2U) {
        temp_2_4 = *arg1;
        sp118 = 0;
        sp118 = M2C_UNALIGNED32(M2C_FIELD(temp_2_4, u8 *, 0));
        *arg1 = temp_2_4 + 4;
        if (sp118 != 0) {
            temp_2_5 = func_003C1A50(temp_16, sp118);
            M2C_FIELD(arg0, s32 *, 0x3C) = temp_2_5;
            if (temp_2_5 != 0) {
                var_2_2 = M2C_FIELD(arg0, s32 *, 0x1C) | 0x200;
            } else {
                var_2_2 = M2C_FIELD(arg0, s32 *, 0x1C) & ~0x200;
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = var_2_2;
        }
    }
}
