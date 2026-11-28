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

u32 func_0011C3A0(void *, s32, u32, s32);           /* extern */
extern void *D_0054F570;
extern void *D_0055F988;
extern M2C_UNK D_007A6798;

void func_00142520(void *arg0, s32 arg1) {
    void *sp0;
    s32 *temp_5;
    s32 *temp_5_2;
    s32 temp_22;
    s32 temp_3;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 var_2;
    s32 var_5;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 var_17;
    void *temp_2;
    void *temp_4;

    if (M2C_FIELD(arg0, s32 *, 0x42C) != 0xFFFFFFFF) {
        temp_2 = arg0 + 0x4C;
        temp_3 = arg1 * 4;
        sp0 = temp_2;
        temp_5 = temp_2 + temp_3;
        temp_22 = *temp_5;
        *temp_5 = 0;
        var_17 = 0;
        if (M2C_FIELD(D_0054F570, s32 *, 4) != 0) {
            temp_4 = D_0054F570;
            do {
                temp_2_2 = func_0011C3A0(temp_4, M2C_FIELD(arg0, s32 *, 0x424), var_17, arg1);
                temp_2_3 = temp_2_2 >> 0x10;
                if (temp_2_2 != 0xFFFFFFFF) {
                    var_5 = 0;
                    switch (temp_2_3) {             /* irregular */
                    case 1:
                        var_5 = 0x10;
                        /* fallthrough */
                    case 2:
                        if (M2C_FIELD(arg0, s32 *, 0x38) & 2) {
                            temp_4_2 = *((((temp_2_2 & 0xFFFF) + var_5) * 4) + (M2C_FIELD(arg0, s32 *, 0x42C) * 0x180) + &D_007A6798);
                            if (!(temp_4_2 & 1)) {
                                if (!(temp_4_2 & 2)) {
                                    if (temp_4_2 & 4) {
                                        var_2 = *temp_5 | 0x20;
                                        goto block_19;
                                    }
                                } else {
                                    var_2 = *temp_5 | 8;
                                    goto block_19;
                                }
                            } else {
                                var_2 = *temp_5 | 0x18;
block_19:
                                *temp_5 = var_2;
                            }
                        }
                        break;
                    }
                }
                var_17 += 1;
            } while (var_17 < (u32) M2C_FIELD(D_0054F570, u32 *, 4));
        }
        temp_5_2 = sp0 + temp_3;
        temp_4_3 = *temp_5_2;
        if (temp_4_3 & 8) {
            *temp_5_2 = temp_4_3 | 2;
            if (!(temp_22 & 2)) {
                *temp_5_2 = temp_4_3 | 3;
                M2C_FIELD((arg0 + temp_3), s32 *, 0x214) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
            }
        } else if (temp_22 & 2) {
            *temp_5_2 = temp_4_3 | 4;
        }
    }
}
