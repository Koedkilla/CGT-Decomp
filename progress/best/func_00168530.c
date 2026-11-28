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

M2C_UNK func_00142188(void *);                      /* extern */
M2C_UNK func_00146CA8(void *, M2C_UNK);             /* extern */
void *func_0014EE88(M2C_UNK *, u32);                /* extern */
M2C_UNK func_00186CB8(s32, M2C_UNK);                /* extern */
M2C_UNK func_00186F10(s32, s32);                    /* extern */
M2C_UNK func_0018A288(s32, s32);                    /* extern */
M2C_UNK func_003247C0(s32, u32, s32);               /* extern */
extern void *D_0055F930;
extern s32 D_0055FA04;
extern M2C_UNK D_006262C8;
extern M2C_UNK D_00627098;
extern s32 D_00629160;

void func_00168530(s32 arg0) {
    s32 *var_16;
    s32 *var_16_3;
    s32 *var_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_4;
    u32 temp_20;
    u32 temp_5;
    u32 var_16_2;
    u32 var_17;
    u32 var_17_2;
    u32 var_17_3;
    u32 var_5;
    u32 var_5_2;

    var_17 = 0;
    temp_20 = M2C_FIELD(D_0055F930, u32 *, 0x34);
    if (temp_20 != 0) {
        var_16 = &D_00629160;
        temp_2 = D_0055FA04;
        do {
            temp_3 = var_17 * 4;
            temp_4 = *var_16;
            var_17 += 1;
            var_16 += 4;
            func_0018A288(temp_4, M2C_FIELD((temp_2 + temp_3), s32 *, 0x10));
        } while (var_17 < temp_20);
    }
    temp_2_2 = M2C_FIELD(&D_006262C8, s32 *, 0);
    if ((arg0 == 1) || (temp_2_2 == 1)) {
        func_00146CA8(func_0014EE88(&D_00627098, 0U), 0);
    }
    if (temp_2_2 != 0) {
        var_16_2 = 1;
        if ((u32) M2C_FIELD(&D_006262C8, u32 *, 4) > 1U) {
            var_5 = 1;
            do {
                var_16_2 += 1;
                func_00146CA8(func_0014EE88(&D_00627098, var_5), 0);
                var_5 = var_16_2;
            } while (var_16_2 < (u32) M2C_FIELD(&D_006262C8, u32 *, 4));
        }
    }
    M2C_FIELD(func_0014EE88(&D_00627098, 0U), s32 *, 0x10) = (s32) D_00629160;
    if ((arg0 == 1) || (M2C_FIELD(&D_006262C8, s32 *, 0) == 1)) {
        func_00142188(func_0014EE88(&D_00627098, 0U));
    }
    if (M2C_FIELD(&D_006262C8, s32 *, 0) != 0) {
        var_17_2 = 1;
        if ((u32) M2C_FIELD(&D_006262C8, u32 *, 4) > 1U) {
            var_16_3 = &D_00629160 + 4;
            var_5_2 = 1;
            do {
                temp_5 = var_17_2;
                var_17_2 += 1;
                M2C_FIELD(func_0014EE88(&D_00627098, var_5_2), s32 *, 0x10) = (s32) *var_16_3;
                var_16_3 += 4;
                func_00142188(func_0014EE88(&D_00627098, temp_5));
                var_5_2 = var_17_2;
            } while (var_17_2 < (u32) M2C_FIELD(&D_006262C8, u32 *, 4));
        }
    }
    var_17_3 = 0;
    if (temp_20 != 0) {
        var_18 = &D_00629160;
        do {
            if (M2C_FIELD(func_0014EE88(&D_00627098, var_17_3), s32 *, 0x3E0) != 0) {
                func_00186F10(*var_18, M2C_FIELD(func_0014EE88(&D_00627098, var_17_3), s32 *, 0x3E0));
                func_00186CB8(*var_18, 1);
                func_003247C0(D_0055FA04, var_17_3, M2C_FIELD((D_0055FA04 + (var_17_3 * 4)), s32 *, 0x10));
            }
            var_17_3 += 1;
            var_18 += 4;
        } while (var_17_3 < temp_20);
    }
}
