/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static s32 m2c_sp[64];
M2C_UNK func_0024C6B8();         /* extern */
M2C_UNK func_0024C940();         /* extern */
void *func_003C1AB0();         /* extern */
M2C_UNK func_003CBA80();                            /* extern */
M2C_UNK func_003D7790();              /* extern */
M2C_UNK func_004C5DA0();           /* extern */
extern s32 D_00556574;
extern M2C_UNK D_005F8668;
extern M2C_UNK D_00627098;

void func_0024CBE8(void *arg0) {
    s32 temp_16;
    s32 var_23;
    s8 temp_18_2;
    void *temp_17;
    void *temp_18;
    void *temp_19;
    void *temp_20;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;

    temp_16 = arg0 + 0x24;
    var_23 = 0;
    func_003CBA80();
    temp_18 = func_003C1AB0(temp_16, 0xFA803A88, 0);
    temp_19 = func_003C1AB0(temp_16, 0x944CE9EC, 0);
    temp_17 = func_003C1AB0(temp_16, 0xAB308E64, 0);
    temp_20 = func_003C1AB0(temp_16, 0xEA2BDFEB, 0);
    if (temp_18 != NULL) {
        if ((temp_19 != NULL) && (temp_17 != NULL) && (temp_20 != NULL)) {
            M2C_FIELD(temp_19, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_19, s32 *, 0x1C) & 0xFFFF7FFF);
            M2C_FIELD(temp_17, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_17, s32 *, 0x1C) & 0xFFFF7FFF);
            M2C_FIELD(temp_20, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_20, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_18_2 = M2C_FIELD(temp_18, s8 *, 0x7C);
            if ((temp_18_2 >= 0) && (D_00556574 == 1)) {
                temp_6 = M2C_FIELD(arg0, void **, 0x6C);
                temp_3 = M2C_FIELD(temp_6, void **, 0x30);
                if (temp_18_2 != M2C_FIELD(temp_3, s32 (**)(void *, s32, void *), 0x16C)(temp_6 + M2C_FIELD(temp_3, s16 *, 0x168), M2C_FIELD(&D_00627098, s32 *, 8), temp_6)) {
                    temp_6_2 = M2C_FIELD(arg0, void **, 0x6C);
                    temp_3_2 = M2C_FIELD(temp_6_2, void **, 0x30);
                    if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32, void *), 0x16C)(temp_6_2 + M2C_FIELD(temp_3_2, s16 *, 0x168), M2C_FIELD(&D_00627098, s32 *, 8), temp_6_2) != 0) {
                        temp_7 = M2C_FIELD(arg0, void **, 0x6C);
                        temp_3_3 = M2C_FIELD(temp_7, void **, 0x30);
                        var_23 = M2C_FIELD(temp_3_3, s32 (**)(void *, s32, s8, void *), 0x174)(temp_7 + M2C_FIELD(temp_3_3, s16 *, 0x170), M2C_FIELD(&D_00627098, s32 *, 8), temp_18_2, temp_7);
                    }
                    if (var_23 != 0) {
                        func_0024C6B8(arg0, temp_19, var_23);
                        M2C_FIELD(temp_17, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_17, s32 *, 0x1C) & 0xFFFF7FFF);
                        func_0024C940(arg0, temp_20, var_23);
                    }
                } else {
                    func_004C5DA0(m2c_sp, &D_005F8668);
                    func_003D7790(temp_19, m2c_sp);
                    func_003D7790(temp_17, m2c_sp);
                    func_003D7790(temp_20, m2c_sp);
                    M2C_FIELD(temp_19, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_19, s32 *, 0x1C) & 0xFFFF7FFF);
                    M2C_FIELD(temp_17, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_17, s32 *, 0x1C) & 0xFFFF7FFF);
                    M2C_FIELD(temp_20, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_20, s32 *, 0x1C) & 0xFFFF7FFF);
                }
            }
        }
    }
}
