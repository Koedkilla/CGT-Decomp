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

u8 func_00296AA0(s32);                              /* extern */
M2C_UNK func_0029F868(void *);                      /* extern */
void *func_0029F980(void *, M2C_UNK, M2C_UNK);      /* extern */
s32 func_002BAB50(void *, s32, void *, s32, s32, void *); /* extern */
extern M2C_UNK D_0055E0B0;
extern u16 D_0055E19C;

s32 func_002BCB78(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7) {
    s64 sp98;
    s64 spA0;
    s64 spA8;
    s64 spB0;
    s64 spB8;
    s64 spC0;
    s64 spC8;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 var_19;
    s32 var_5;
    u16 temp_3;
    u16 temp_3_2;
    u8 temp_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_4;
    void *var_17;

    sp98 = arg1;
    var_17 = arg0;
    spA0 = arg2;
    spA8 = arg3;
    spB0 = arg4;
    spB8 = arg5;
    spC0 = arg6;
    spC8 = arg7;
    var_19 = (M2C_FIELD(M2C_FIELD((void *) sp98, void **, 0x1C), u16 *, 2) & 0x10) | 0x24;
    if (!(M2C_FIELD((void *) sp98, s32 *, 0x34) & 8)) {
        if ((u32) (M2C_FIELD(var_17, s32 *, 0x18) + 0x14) <= 0xFFFFU) {
            temp_3 = M2C_FIELD(var_17, u16 *, 0x12);
            if (!(temp_3 & 1)) {
                temp_4 = M2C_FIELD(var_17, void **, 8);
                if (temp_3 & 2) {
                    if ((u32) ((temp_4 - 0x20) - var_17) < 0x14U) {
                        goto block_10;
                    }
                    goto block_9;
                }
                if ((u32) ((temp_4 - 0x14) - var_17) < 0x14U) {
                    goto block_10;
                }
block_9:
                M2C_FIELD(var_17, void **, 8) = (void *) (temp_4 - 0x14);
                M2C_FIELD(var_17, s32 *, 0xC) = (s32) (M2C_FIELD(var_17, s32 *, 0xC) + 0x14);
            } else {
block_10:
                var_17 = func_0029F980(var_17, 0x14, 0);
            }
            if ((var_17 != NULL) && (M2C_FIELD(var_17, u16 *, 0x12) & 2)) {
                M2C_FIELD(var_17, s32 *, 0x18) = (s32) (M2C_FIELD(var_17, s32 *, 0x18) + 0x14);
            }
            temp_16 = M2C_FIELD(var_17, void **, 8);
            M2C_FIELD(temp_16, s8 *, 1) = 0;
            M2C_FIELD(temp_16, s8 *, 6) = 0;
            M2C_FIELD(temp_16, s8 *, 7) = 0;
            M2C_FIELD(temp_16, u8 *, 9) = (u8) M2C_FIELD((void *) sp98, u8 *, 0x41);
            temp_3_2 = (u16) M2C_FIELD(var_17, s32 *, 0x18);
            M2C_FIELD(temp_16, s8 *, 2) = (s8) temp_3_2;
            M2C_FIELD(temp_16, s8 *, 3) = (s8) ((u64) temp_3_2 >> 8);
            M2C_FIELD(temp_16, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD((void *) sp98, M2C_UNK *, 0x44));
            M2C_FIELD(temp_16, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD((void *) sp98, M2C_UNK *, 0x48));
            M2C_FIELD(temp_16, s8 *, 8) = 0xFF;
            var_5 = M2C_FIELD((void *) sp98, s32 *, 0x4C);
            goto block_26;
        }
        goto block_18;
    }
    temp_4_2 = M2C_FIELD(var_17, s32 *, 0x18);
    if (temp_4_2 <= 0xFFFF) {
        temp_16_2 = M2C_FIELD(var_17, void **, 8);
        if (temp_4_2 == ((((s64) M2C_FIELD(temp_16_2, u8 *, 3) << 8) | M2C_FIELD(temp_16_2, u8 *, 2)) & 0xFFFF)) {
            if (!((((s64) M2C_FIELD(temp_16_2, u8 *, 5) << 8) | M2C_FIELD(temp_16_2, u8 *, 4)) & 0xFFFF)) {
                temp_4_3 = D_0055E19C & 0xFFFF;
                D_0055E19C += 1;
                temp_2 = func_00296AA0(temp_4_3);
                M2C_FIELD(temp_16_2, u8 *, 4) = temp_2;
                M2C_FIELD(temp_16_2, u8 *, 5) = (u8) (temp_2 >> 8);
            }
            var_5 = 0;
            var_19 |= 2;
            M2C_FIELD(&D_0055E0B0, s64 *, 0xC0) = (s64) (M2C_FIELD(&D_0055E0B0, s64 *, 0xC0) + 1);
block_26:
            return func_002BAB50(var_17, var_5, (void *) sp98 + 0x20, var_19, M2C_FIELD((void *) sp98, s32 *, 0x50), (void *) sp98 + 0x54);
        }
        func_0029F868(var_17);
        return 0x16;
    }
block_18:
    func_0029F868(var_17);
    return 0x7A;
}
