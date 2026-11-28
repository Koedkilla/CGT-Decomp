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

s64 func_0028D308(s64, s64);                        /* extern */
s64 func_0028D360(s64, s64);                        /* extern */
s64 func_0028D3C8(s64, s64);                        /* extern */
s64 func_0028D670(s64, s64);                        /* extern */
s64 func_002922A0(s64);                             /* extern */
extern s64 D_00621D20;
extern s64 D_00621D28;
extern s64 D_00621D30;
extern s64 D_00621D38;
extern s64 D_00621D40;
extern s64 D_00621D48;
extern s64 D_00621D50;
extern s64 D_00621D58;
extern s64 D_00621D60;
extern s64 D_00621D68;
extern s64 D_00621D70;
extern s64 D_00621D78;
extern s64 D_00621D80;
extern s64 D_00621D88;
extern s64 D_00621D90;
extern s64 D_00621D98;
extern s64 D_00621DA0;
extern s64 D_00621DA8;
extern s64 D_00621DB0;
extern s64 D_00621DB8;
extern s64 D_00621DC0;
extern s64 D_00621DC8;
extern s64 D_00621DD0;
extern s64 D_00621DD8;
extern s64 D_00621DE0;
extern s64 D_00621DE8;
extern s64 D_00621DF0;
extern s64 D_00621DF8;
extern s64 D_00621E00;
extern s64 D_00621E08;
extern s64 D_00621E10;
extern s64 D_00621E18;
extern s64 D_00621E20;
extern s64 D_00621E28;
extern s64 D_00621E30;
extern s64 D_00621E38;

s64 func_00531600(s64 arg0) {
    s32 temp_4;
    s64 temp_16;
    s64 temp_16_2;
    s64 temp_16_3;
    s64 temp_16_4;
    s64 temp_17;
    s64 temp_19;
    s64 temp_20;
    s64 temp_20_2;
    s64 temp_20_3;
    s64 temp_21;
    s64 temp_2;
    s64 temp_2_2;
    s64 temp_2_3;
    s64 temp_2_4;
    s64 temp_2_5;
    s64 temp_2_6;
    s64 temp_2_7;
    s64 temp_5;
    s64 var_2;

    temp_5 = arg0 >> 0x20;
    temp_4 = temp_5 & 0x7FFFFFFF;
    if (temp_4 > 0x3FEFFFFF) {
        if (((temp_4 + 0xC0100000) | ((s64) (arg0 << 0x20) >> 0x20)) != 0) {
            temp_2_3 = func_0028D360(arg0, arg0);
            return func_0028D670(temp_2_3, temp_2_3);
        }
        var_2 = 0;
        if (temp_5 <= 0) {
            return D_00621D20;
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_2;
    }
    if (temp_4 <= 0x3FDFFFFF) {
        if (temp_4 <= 0x3C600000) {
            return D_00621D28;
        }
        temp_2_2 = func_0028D3C8(arg0, arg0);
        temp_20 = func_0028D3C8(temp_2_2, func_0028D308(func_0028D3C8(temp_2_2, func_0028D308(func_0028D3C8(temp_2_2, func_0028D308(func_0028D3C8(temp_2_2, func_0028D308(func_0028D3C8(temp_2_2, func_0028D308(func_0028D3C8(temp_2_2, D_00621D30), D_00621D38)), D_00621D40)), D_00621D48)), D_00621D50)), D_00621D58));
        return func_0028D360(D_00621D88, func_0028D360(arg0, func_0028D360(D_00621D80, func_0028D3C8(arg0, func_0028D670(temp_20, func_0028D308(func_0028D3C8(temp_2_2, func_0028D308(func_0028D3C8(temp_2_2, func_0028D308(func_0028D3C8(temp_2_2, func_0028D308(func_0028D3C8(temp_2_2, D_00621D60), D_00621D68)), D_00621D70)), D_00621D78)), 0xFFC0 << 0x2E))))));
    }
    if (temp_5 >= 0) {
        temp_17 = 0xFFC0 << 0x2E;
        temp_2_4 = func_0028D3C8(func_0028D360(temp_17, arg0), 0xFF80 << 0x2E);
        temp_2_5 = func_002922A0(temp_2_4);
        temp_19 = temp_2_5 & (-1 << 0x20);
        temp_16 = func_0028D360(temp_2_4, func_0028D3C8(temp_19, temp_19));
        temp_16_2 = func_0028D670(temp_16, func_0028D308(temp_2_5, temp_19));
        temp_20_2 = func_0028D3C8(temp_2_4, func_0028D308(func_0028D3C8(temp_2_4, func_0028D308(func_0028D3C8(temp_2_4, func_0028D308(func_0028D3C8(temp_2_4, func_0028D308(func_0028D3C8(temp_2_4, func_0028D308(func_0028D3C8(temp_2_4, D_00621DF0), D_00621DF8)), D_00621E00)), D_00621E08)), D_00621E10)), D_00621E18));
        temp_2_6 = func_0028D308(temp_19, func_0028D308(func_0028D3C8(func_0028D670(temp_20_2, func_0028D308(func_0028D3C8(temp_2_4, func_0028D308(func_0028D3C8(temp_2_4, func_0028D308(func_0028D3C8(temp_2_4, func_0028D308(func_0028D3C8(temp_2_4, D_00621E20), D_00621E28)), D_00621E30)), D_00621E38)), temp_17)), temp_2_5), temp_16_2));
        var_2 = func_0028D308(temp_2_6, temp_2_6);
        return var_2;
    }
    temp_16_3 = 0xFFC0 << 0x2E;
    temp_2_7 = func_0028D3C8(func_0028D308(arg0, temp_16_3), 0xFF80 << 0x2E);
    temp_20_3 = func_0028D3C8(temp_2_7, func_0028D308(func_0028D3C8(temp_2_7, func_0028D308(func_0028D3C8(temp_2_7, func_0028D308(func_0028D3C8(temp_2_7, func_0028D308(func_0028D3C8(temp_2_7, func_0028D308(func_0028D3C8(temp_2_7, D_00621D90), D_00621D98)), D_00621DA0)), D_00621DA8)), D_00621DB0)), D_00621DB8));
    temp_16_4 = func_0028D308(func_0028D3C8(temp_2_7, func_0028D308(func_0028D3C8(temp_2_7, func_0028D308(func_0028D3C8(temp_2_7, func_0028D308(func_0028D3C8(temp_2_7, D_00621DC0), D_00621DC8)), D_00621DD0)), D_00621DD8)), temp_16_3);
    temp_21 = func_002922A0(temp_2_7);
    temp_2 = func_0028D308(temp_21, func_0028D360(func_0028D3C8(func_0028D670(temp_20_3, temp_16_4), temp_21), D_00621DE0));
    return func_0028D360(D_00621DE8, func_0028D308(temp_2, temp_2));
}
