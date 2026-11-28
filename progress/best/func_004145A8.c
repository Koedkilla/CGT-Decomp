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

s32 func_002F8448(s32, s32);                        /* extern */
M2C_UNK func_00412208(void *, u32, s32);            /* extern */
M2C_UNK func_004123C0(void *, u32, s32);            /* extern */
M2C_UNK func_0054D890(void *);                      /* extern */
extern s32 D_0055F980;

void func_004145A8(void *arg0) {
    s32 temp_18;
    s32 temp_2;
    s32 temp_4;
    s32 temp_5;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_3;
    u32 var_16;
    u32 var_16_2;
    u8 temp_3;
    u8 temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4_2;

    temp_3 = M2C_FIELD(arg0, u8 *, 4);
    var_16 = 0;
    if (temp_3 != 0) {
        var_2 = temp_3 < 0U;
        do {
            var_2_2 = 0;
            if (var_2 == 0) {
                var_2_2 = ((s32) M2C_FIELD(((var_16 * 0x150) + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) >> 1) & 1;
            }
            if ((var_2_2 != 0) && (temp_18 = var_16 * 0x150, temp_5 = M2C_FIELD((temp_18 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x114), (temp_5 != 0))) {
                M2C_FIELD((temp_18 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x114) = func_002F8448(D_0055F980, temp_5);
                temp_3_3 = temp_18 + M2C_FIELD(arg0, s32 *, 8);
                temp_4 = M2C_FIELD(temp_3_3, s32 *, 0x114);
                temp_2 = M2C_FIELD(temp_3_3, s32 *, 4);
                if (temp_4 != 0) {
                    if (temp_2 & 0x800) {
                        M2C_FIELD(temp_3_3, s32 *, 0x118) = (s32) (temp_4 + 0x20);
                        func_00412208(arg0, var_16, M2C_FIELD(arg0, s32 *, 8) + temp_18 + 0x30);
                        func_004123C0(arg0, var_16, M2C_FIELD(arg0, s32 *, 8) + temp_18 + 0x40);
                    }
                    goto block_11;
                }
                var_2_3 = var_16 + 1;
                if (temp_2 & 0x800) {
                    M2C_FIELD(temp_3_3, s32 *, 0x118) = 0;
                    temp_3_4 = temp_18 + M2C_FIELD(arg0, s32 *, 8);
                    M2C_FIELD(temp_3_4, s32 *, 4) = (s32) (M2C_FIELD(temp_3_4, s32 *, 4) & 0xFFFFF7FF);
                    goto block_11;
                }
            } else {
block_11:
                var_2_3 = var_16 + 1;
            }
            temp_3_2 = M2C_FIELD(arg0, u8 *, 4);
            var_16 = var_2_3 & 0xFF;
            var_2 = temp_3_2 < var_16;
        } while (var_16 < temp_3_2);
    }
    var_16_2 = 0;
    if (M2C_FIELD(arg0, u8 *, 0xBC) != 0) {
        do {
            temp_4_2 = (var_16_2 << 6) + M2C_FIELD(arg0, s32 *, 0xB8);
            var_3 = var_16_2 + 1;
            if (M2C_FIELD(temp_4_2, u16 *, 0x36) & 0xFF & 1) {
                func_0054D890(temp_4_2);
                var_3 = var_16_2 + 1;
            }
            var_16_2 = var_3 & 0xFF;
        } while (var_16_2 < (u8) M2C_FIELD(arg0, u8 *, 0xBC));
    }
}
