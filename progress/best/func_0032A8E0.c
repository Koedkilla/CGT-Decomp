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
M2C_UNK func_003247C0(void *, s32, s32);            /* extern */
s32 func_0053A298(void *, s32, M2C_UNK);            /* extern */
extern s32 D_0055F980;

s32 func_0032A8E0(void *arg0, s32 arg1) {
    s32 *temp_21;
    s32 *temp_22;
    s32 temp_16;
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_6;
    s32 var_20;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *var_2;

    var_20 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
        do {
            temp_5 = var_20 * 0x210;
            M2C_FIELD((temp_5 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) = (s32) M2C_FIELD((arg1 + (var_20 * 4)), s32 *, 4);
            if ((func_0053A298(arg0, var_20, 2) ^ 1) == 0) {
                temp_3 = temp_5 + M2C_FIELD(arg0, s32 *, 8);
                M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) | 2);
            } else {
                temp_4 = temp_5 + M2C_FIELD(arg0, s32 *, 8);
                M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) & 0xFFFFFFFD);
            }
            var_20 += 1;
        } while (var_20 < M2C_FIELD(arg0, s32 *, 4));
        var_20 = 0;
    }
    var_2 = arg0 + 0x10;
    do {
        temp_18 = var_20 * 4;
        temp_22 = var_2 + temp_18;
        if (func_0053A298(arg0, *temp_22, 2) == 1) {
            temp_6 = M2C_FIELD((arg1 + temp_18), s32 *, 0x204);
            if (temp_6 >= 0) {
                temp_16 = var_20 * 0x34;
                temp_21 = arg1 + 0x214 + temp_16;
                if (*temp_21 & 2) {
                    func_003247C0(arg0, var_20, temp_6);
                    M2C_FIELD((arg0 + temp_18), s32 *, 0x18) = (s32) M2C_FIELD((arg1 + temp_18), s32 *, 0x20C);
                    temp_18_2 = *temp_22 * 0x210;
                    M2C_FIELD((temp_18_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) = (s32) *temp_21;
                    temp_5_2 = M2C_FIELD((arg1 + temp_16), s32 *, 0x218);
                    if (temp_5_2 != 0) {
                        M2C_FIELD((temp_18_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0xC) = func_002F8448(D_0055F980, temp_5_2);
                    }
                    temp_2 = arg1 + temp_16;
                    M2C_FIELD((temp_18_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x54) = (f32) M2C_FIELD(temp_2, f32 *, 0x21C);
                    M2C_FIELD((temp_18_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x58) = (f32) M2C_FIELD(temp_2, f32 *, 0x220);
                    M2C_FIELD((temp_18_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x5C) = (f32) M2C_FIELD(temp_2, f32 *, 0x224);
                    M2C_FIELD((temp_18_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x84) = (f32) M2C_FIELD(temp_2, f32 *, 0x228);
                    M2C_FIELD((temp_18_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x88) = (f32) M2C_FIELD(temp_2, f32 *, 0x22C);
                    M2C_FIELD((temp_18_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x8C) = (f32) M2C_FIELD(temp_2, f32 *, 0x230);
                    M2C_FIELD((temp_18_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x114) = (f32) M2C_FIELD(temp_2, f32 *, 0x234);
                    M2C_FIELD((temp_18_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x134) = (f32) M2C_FIELD(temp_2, f32 *, 0x23C);
                    M2C_FIELD((temp_18_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x120) = (f32) M2C_FIELD(temp_2, f32 *, 0x238);
                    M2C_FIELD((temp_18_2 + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x1DC) = (f32) M2C_FIELD(temp_2, f32 *, 0x240);
                    M2C_FIELD((temp_18_2 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x1E0) = (s32) M2C_FIELD(temp_2, s32 *, 0x244);
                }
            }
        }
        var_20 += 1;
        var_2 = arg0 + 0x10;
    } while (var_20 < 2);
    return arg1 + 0x27C;
}
