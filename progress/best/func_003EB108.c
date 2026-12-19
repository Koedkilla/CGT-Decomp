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

s32 func_00347AE8(s32);                             /* extern */
M2C_UNK func_003DF6D8(void *);                      /* extern */
s32 func_003DF8D0(void *, s32);                     /* extern */
void *func_003EB008(void *, u16, u32, u16, s32, s32, s32, u32, s32, s32); /* extern */
M2C_UNK func_00404A78(s32, void *, s32);            /* extern */
extern s32 D_0056167C;
extern void *D_005671D8;

void func_003EB108(void *arg0, void *arg1, s32 arg2) {
    s32 temp_10;
    s32 temp_2;
    s32 temp_5;
    s32 temp_8;
    s32 temp_9;
    s32 var_18;
    s32 var_19;
    u16 temp_11_2;
    u16 temp_7;
    u16 var_21;
    u32 temp_11;
    u32 temp_2_2;
    u32 temp_30;
    u32 var_20;
    u32 var_3;
    u32 var_6;
    void *temp_17;
    void *temp_22;
    void *temp_2_3;
    void *var_17;
    void *var_18_2;

    temp_22 = M2C_FIELD(arg0, void **, 0x314);
    temp_5 = ((s64) (M2C_FIELD(arg1, s64 *, 0x70) << 0xA) >> 0x20) & 3;
    temp_30 = temp_5 + 1;
    if (func_003DF8D0(temp_22, (temp_5 + 2) << 7) == 1) {
        func_003DF6D8(temp_22);
    }
    var_21 = M2C_FIELD(arg1, u16 *, 0x6A);
    var_18 = 0;
    temp_17 = M2C_FIELD(temp_22, void **, 0x1C);
    if (var_21 >= 0x40U) {
        var_18 = !(M2C_FIELD(arg1, s32 *, 0x4C) & 0x40000) ? 0 : 1;
    }
    func_00404A78(func_00347AE8(D_0056167C), arg1, arg2 == 1);
    D_005671D8 = temp_17;
    temp_11 = (s32) M2C_FIELD(arg1, s64 *, 0x70) & 0x7F;
    temp_2 = (M2C_FIELD(arg1, s64 *, 0x70) & 0x7F) ^ 0x40;
    var_17 = func_003EB008(temp_17, M2C_FIELD(arg1, u16 *, 0x18), 1U, 0U, (temp_2 == 0) ? 0x10 : 8, (temp_2 == 0) ? 0x10 : 2, M2C_FIELD(arg1, s32 *, 0x10) + (temp_11 * M2C_FIELD(arg0, s32 *, 0x338) * 0x10), temp_11, 0, 0);
    if (var_18 != 0) {
        temp_7 = M2C_FIELD(arg1, u16 *, 0x1E);
        if (temp_7 == (((s64) (M2C_FIELD(arg1, s64 *, 0x70) << 0x10) >> 0x20) & 0x3F)) {
            var_3 = (M2C_FIELD(arg1, s32 *, 0x20) + 0x7F) & 0xFFFFFF80;
        } else {
            var_3 = M2C_FIELD(arg1, s32 *, 0x20) + 0x3F;
        }
        temp_2_2 = M2C_FIELD(arg1, u32 *, 0x24);
        var_17 = func_003EB008(var_17, M2C_FIELD(arg1, u16 *, 0x1C), var_3 >> 6, temp_7, M2C_FIELD(arg1, s32 *, 0x20), temp_2_2 - (temp_2_2 >> 2), M2C_FIELD(arg1, s32 *, 0x28), var_21 - (var_21 >> 2), 0, 0);
    } else {
        var_20 = 0;
        if (temp_30 != 0) {
            var_19 = 0;
            var_18_2 = arg1;
            do {
                if (M2C_FIELD(var_18_2, u16 *, 0x1E) == (((s64) (M2C_FIELD(arg1, s64 *, 0x70) << 0x10) >> 0x20) & 0x3F)) {
                    var_6 = (M2C_FIELD((arg1 + var_19), s32 *, 0x20) + 0x7F) & 0xFFFFFF80;
                } else {
                    var_6 = M2C_FIELD((arg1 + var_19), s32 *, 0x20) + 0x3F;
                }
                temp_2_3 = arg1 + var_19;
                temp_10 = M2C_FIELD(temp_2_3, s32 *, 0x28);
                temp_11_2 = var_21;
                temp_8 = M2C_FIELD(temp_2_3, s32 *, 0x20);
                temp_9 = M2C_FIELD(temp_2_3, s32 *, 0x24);
                var_20 += 1;
                var_21 = (u16) (var_21 >> 2);
                var_19 += 0x10;
                var_17 = func_003EB008(var_17, M2C_FIELD(var_18_2, u16 *, 0x1C), var_6 >> 6, M2C_FIELD(var_18_2, u16 *, 0x1E), temp_8, temp_9, temp_10, (u32) temp_11_2, 0, 0);
                var_18_2 += 0x10;
            } while (var_20 < temp_30);
        }
    }
    M2C_FIELD(var_17, s32 *, -0x20) = (s32) (M2C_FIELD(var_17, s32 *, -0x20) | 0x8000);
    M2C_FIELD(temp_22, void **, 0x1C) = var_17;
}
