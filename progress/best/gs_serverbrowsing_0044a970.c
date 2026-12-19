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

s64 func_00297150(s32, void *, u16, M2C_UNK);       /* extern */
u16 func_002A0A10(u16);                             /* extern */
M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_00448EC8(void *);                      /* extern */
s32 func_0044A3E8(void *, void *, s32);             /* extern */
s32 func_0044A4F0(void *, void *, s32);             /* extern */
s32 func_0044A678(void *, void *, s32);             /* extern */
s32 func_0044A7E0(void *, void *, s32);             /* extern */
s32 func_0044A860(void *, void *, s32);             /* extern */
M2C_UNK func_004C7278(void *, void *, s32);         /* extern */
extern M2C_UNK D_006120A8;
extern M2C_UNK D_006121C8;

s32 gs_serverbrowsing_0044a970(void *arg0) {
    s8 sp0;                                         /* compiler-managed */
    s8 sp1;
    s32 temp_2_4;
    s32 temp_6;
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    s8 temp_2_3;
    u16 temp_2_2;
    void *temp_2;
    void *temp_4;
    void *temp_5;

    var_17 = 0;
loop_19:
    if (M2C_FIELD(arg0, s32 *, 0x78) >= 3) {
        temp_2 = M2C_FIELD(arg0, void **, 0x74);
        sp0 = M2C_FIELD(temp_2, s8 *, 0);
        sp1 = M2C_FIELD(temp_2, s8 *, 1);
        temp_2_2 = func_002A0A10((u16) sp0);
        sp0 = temp_2_2;
        if ((u32) (temp_2_2 & 0xFFFF) >= 0x1001U) {
            var_17 = 4;
            goto block_22;
        }
        var_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x78) >= (s32) sp0) {
            temp_5 = M2C_FIELD(arg0, void **, 0x74);
            temp_2_3 = M2C_FIELD(temp_5, u8 *, 2) - 1;
            switch (temp_2_3) {
            case 0:
                var_2_2 = func_0044A3E8(arg0, temp_5 + 3, sp0 - 3);
block_12:
                var_17 = var_2_2;
            default:
block_13:
                temp_2_4 = M2C_FIELD(arg0, s32 *, 0x78) - sp0;
                M2C_FIELD(arg0, s32 *, 0x78) = temp_2_4;
                if (temp_2_4 < 0) {
                    func_003543E8(&D_006120A8, 0x5BC, &D_006121C8);
                }
                temp_6 = M2C_FIELD(arg0, s32 *, 0x78);
                if (temp_6 != 0) {
                    temp_4 = M2C_FIELD(arg0, void **, 0x74);
                    if (temp_4 != NULL) {
                        func_004C7278(temp_4, temp_4 + sp0, temp_6);
                    }
                }
                if (var_17 == 0) {
                    goto loop_19;
                }
                goto block_23;
            case 1:
                var_2_2 = func_0044A860(arg0, temp_5 + 3, sp0 - 3);
                goto block_12;
            case 2:
                if (((s64) (func_00297150(M2C_FIELD(arg0, s32 *, 0x4A8), M2C_FIELD(arg0, void **, 0x74), sp0, 0) << 0x20) >> 0x20) <= 0) {
                    return 3;
                }
                goto block_13;
            case 3:
                var_2_2 = func_0044A7E0(arg0, temp_5 + 3, sp0 - 3);
                goto block_12;
            case 4:
                var_2_2 = func_0044A678(arg0, temp_5 + 3, sp0 - 3);
                goto block_12;
            case 5:
                var_2_2 = func_0044A4F0(arg0, temp_5 + 3, sp0 - 3);
                goto block_12;
            }
        } else {
            /* Duplicate return node #24. Try simplifying control flow for better match */
            return var_2;
        }
    } else {
block_22:
        var_2 = var_17;
        if (var_17 != 0) {
block_23:
            func_00448EC8(arg0);
            var_2 = var_17;
        }
        return var_2;
    }
}
