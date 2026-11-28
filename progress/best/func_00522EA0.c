/* machine draft (m2c), tried by autopilot */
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

s32 func_0028D308(s64, s64);                        /* extern */
s64 func_0028D3C8(s32, s64);                        /* extern */
s32 func_0028D940(s8);                              /* extern */
f32 func_0028DB60(s32);                             /* extern */
s64 func_0028DE50(f32);                             /* extern */
s32 func_0051D420(s32, M2C_UNK);                    /* extern */
extern M2C_UNK D_00582A10;
extern M2C_UNK D_00582C90;
extern M2C_UNK D_00582DD0;
extern M2C_UNK D_00582F10;
extern M2C_UNK D_00583050;
extern s64 D_006215D8;
extern s64 D_006215E0;
extern s64 D_006215E8;
extern s64 D_006215F0;
extern s64 D_006215F8;

void func_00522EA0(f32 *arg0, s32 arg1, s32 arg2) {
    f32 *var_16;
    f32 *var_17;
    f32 *var_17_2;
    f32 *var_17_3;
    f32 *var_17_4;
    f32 *var_17_5;
    s32 var_18_2;
    s32 var_18_3;
    s32 var_18_4;
    s32 var_18_5;
    s32 var_18_6;
    s64 temp_16;
    s64 temp_16_2;
    s64 temp_16_3;
    s64 temp_16_4;
    s64 temp_16_5;
    s64 temp_19;
    s8 *var_19;
    s8 *var_19_2;
    s8 *var_19_3;
    s8 *var_19_4;
    s8 *var_19_5;
    s8 temp_4;
    s8 temp_4_2;
    s8 temp_4_3;
    s8 temp_4_4;
    s8 temp_4_5;
    s8 temp_4_6;
    s8 var_18;

    var_18 = 0;
    if (arg1 > 0) {
        temp_19 = 0xFF40 << 0x2E;
        var_16 = arg0;
        do {
            temp_4 = var_18;
            var_18 += 1;
            *var_16 = func_0028DB60(func_0028D308(func_0028D3C8(func_0028D940(temp_4), temp_19), temp_19));
            var_16 += 4;
        } while (var_18 < arg1);
    }
    var_17 = arg0;
    var_18_2 = 9;
    var_19 = &D_00582A10 + (func_0051D420(arg2, 6) * 0xA);
    do {
        var_18_2 -= 1;
        temp_4_2 = *var_19;
        temp_16 = func_0028DE50(*var_17);
        var_19 += 1;
        *var_17 = func_0028DB60(func_0028D308(temp_16, func_0028D3C8(func_0028D940(temp_4_2), D_006215D8)));
        var_17 += 4;
    } while (var_18_2 >= 0);
    var_17_2 = arg0;
    var_18_3 = 4;
    var_19_2 = &D_00582C90 + (func_0051D420(arg2, 6) * 5);
    do {
        var_18_3 -= 1;
        temp_4_3 = *var_19_2;
        temp_16_2 = func_0028DE50(*var_17_2);
        var_19_2 += 1;
        *var_17_2 = func_0028DB60(func_0028D308(temp_16_2, func_0028D3C8(func_0028D940(temp_4_3), D_006215E0)));
        var_17_2 += 4;
    } while (var_18_3 >= 0);
    var_17_3 = arg0;
    var_18_4 = 4;
    var_19_3 = &D_00582DD0 + (func_0051D420(arg2, 6) * 5);
    do {
        var_18_4 -= 1;
        temp_4_4 = *var_19_3;
        temp_16_3 = func_0028DE50(*var_17_3);
        var_19_3 += 1;
        *var_17_3 = func_0028DB60(func_0028D308(temp_16_3, func_0028D3C8(func_0028D940(temp_4_4), D_006215E8)));
        var_17_3 += 4;
    } while (var_18_4 >= 0);
    var_17_4 = arg0 + 0x14;
    var_18_5 = 4;
    var_19_4 = &D_00582F10 + (func_0051D420(arg2, 6) * 5);
    do {
        var_18_5 -= 1;
        temp_4_5 = *var_19_4;
        temp_16_4 = func_0028DE50(*var_17_4);
        var_19_4 += 1;
        *var_17_4 = func_0028DB60(func_0028D308(temp_16_4, func_0028D3C8(func_0028D940(temp_4_5), D_006215F0)));
        var_17_4 += 4;
    } while (var_18_5 >= 0);
    var_17_5 = arg0 + 0x14;
    var_18_6 = 4;
    var_19_5 = &D_00583050 + (func_0051D420(arg2, 6) * 5);
    do {
        var_18_6 -= 1;
        temp_4_6 = *var_19_5;
        temp_16_5 = func_0028DE50(*var_17_5);
        var_19_5 += 1;
        *var_17_5 = func_0028DB60(func_0028D308(temp_16_5, func_0028D3C8(func_0028D940(temp_4_6), D_006215F8)));
        var_17_5 += 4;
    } while (var_18_6 >= 0);
}
