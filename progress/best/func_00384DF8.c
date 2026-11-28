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

void *func_0036DFF8(void *, M2C_UNK, u8);           /* extern */
M2C_UNK func_0036E068(void *, void *);              /* extern */
u32 func_0036F1D8(s32, s32);                        /* extern */
s32 func_0036F970();                                /* extern */
s32 func_003727D0(void *, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004C71CC(s32, void *, u32);            /* extern */
extern u8 D_005623E8;

s32 func_00384DF8(void *arg0) {
    s32 temp_16;
    s32 temp_19;
    s32 temp_5;
    s32 var_2;
    s32 var_3;
    u16 temp_16_3;
    u16 temp_3;
    u32 temp_16_2;
    u32 temp_2_2;
    void *temp_2;

    var_2 = 0;
    if (((u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0), u8 *, 0x50C9) >> 1) & 1) {
        temp_16 = func_0036F970();
        temp_5 = M2C_FIELD(arg0, s32 *, 0x1184);
        var_3 = 1;
        if (temp_5 != 0xFFFFFFFF) {
            var_3 = (func_0036F1D8(temp_16, temp_5) < 0xAAU) ? 0 : 1;
        }
        var_2 = 1;
        if (var_3 == 1) {
            M2C_FIELD(arg0, s32 *, 0x1184) = temp_16;
            temp_2 = func_0036DFF8(M2C_FIELD(arg0, void **, 0) + 0x238, 0x24, D_005623E8);
            temp_3 = M2C_FIELD(arg0, u16 *, 0x1188);
            M2C_FIELD(temp_2, u16 *, 8) = temp_3;
            temp_2_2 = ((M2C_FIELD(arg0, u16 *, 0x118A) - temp_3) + 1) & 0xFFFF;
            temp_16_2 = (temp_2_2 < 0x101U) ? temp_2_2 : 0x100U;
            func_004C71CC(temp_2 + 0xA, arg0 + (((u16) M2C_FIELD(arg0, u16 *, 0x1188) >> 3) + 0x104), (u32) (temp_16_2 + 7) >> 3);
            temp_16_3 = temp_16_2 + M2C_FIELD(arg0, u16 *, 0x1188);
            M2C_FIELD(arg0, u16 *, 0x1188) = temp_16_3;
            if ((u16) M2C_FIELD(arg0, u16 *, 0x118A) < (u32) (temp_16_3 & 0xFFFF)) {
                M2C_FIELD(arg0, u16 *, 0x1188) = 0U;
            }
            temp_19 = func_003727D0(M2C_FIELD(arg0, void **, 0), temp_2, 0x2A, 0);
            func_0036E068(M2C_FIELD(arg0, void **, 0) + 0x238, temp_2);
            var_2 = temp_19;
        }
    }
    return var_2;
}
