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

s32 func_004C6038(M2C_UNK *);                       /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK, void *); /* extern */
extern M2C_UNK D_00602B50;

s32 func_0032A6B8(void *arg0, s32 *arg1) {
    s32 *temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_17;
    s32 temp_2;
    s32 var_20;
    s32 var_20_2;
    s32 var_3;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_7;
    void *var_3_2;

    var_20 = 0;
    *arg1 = func_004C6038(&D_00602B50);
    if (M2C_FIELD(arg0, s32 *, 4) <= 0) {
        var_20_2 = 0;
    } else {
        do {
            temp_2 = var_20 * 0x210;
            temp_3 = arg1 + (var_20 * 4);
            var_20 += 1;
            M2C_FIELD(temp_3, s32 *, 4) = (s32) M2C_FIELD((temp_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4);
        } while (var_20 < M2C_FIELD(arg0, s32 *, 4));
        var_20_2 = 0;
    }
    var_3 = 0 * 4;
    do {
        temp_16 = arg0 + 0x10 + var_3;
        temp_17 = var_20_2 * 0x34;
        temp_2_2 = arg1 + var_3;
        temp_7 = arg0 + var_3;
        M2C_FIELD(temp_2_2, s32 *, 0x204) = (s32) *temp_16;
        M2C_FIELD(temp_2_2, s32 *, 0x20C) = (s32) M2C_FIELD(temp_7, s32 *, 0x18);
        func_004C7374(arg1 + (temp_17 + 0x214), 0, 0x34, temp_7);
        temp_16_2 = *temp_16;
        if (temp_16_2 >= 0) {
            temp_16_3 = temp_16_2 * 0x210;
            var_3_2 = arg1 + temp_17;
            M2C_FIELD(var_3_2, s32 *, 0x214) = (s32) M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4);
            temp_2_3 = M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 8)), void **, 0xC);
            if (temp_2_3 == NULL) {

            } else {
                M2C_FIELD((arg1 + temp_17), s32 *, 0x218) = (s32) M2C_FIELD(temp_2_3, s32 *, 0x19C);
                var_3_2 = arg1 + temp_17;
            }
            M2C_FIELD(var_3_2, f32 *, 0x21C) = (f32) M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x54);
            M2C_FIELD(var_3_2, f32 *, 0x220) = (f32) M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x58);
            M2C_FIELD(var_3_2, f32 *, 0x224) = (f32) M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x5C);
            M2C_FIELD(var_3_2, f32 *, 0x228) = (f32) M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x84);
            M2C_FIELD(var_3_2, f32 *, 0x22C) = (f32) M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x88);
            M2C_FIELD(var_3_2, f32 *, 0x230) = (f32) M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x8C);
            M2C_FIELD(var_3_2, f32 *, 0x234) = (f32) M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x114);
            M2C_FIELD(var_3_2, f32 *, 0x23C) = (f32) M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x134);
            M2C_FIELD(var_3_2, f32 *, 0x238) = (f32) M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x120);
            M2C_FIELD(var_3_2, f32 *, 0x240) = (f32) M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x1DC);
            M2C_FIELD(var_3_2, s32 *, 0x244) = (s32) M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x1E0);
        }
        var_20_2 += 1;
        var_3 = var_20_2 * 4;
    } while (var_20_2 < 2);
    return arg1 + 0x27C;
}
