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
s32 func_00320F50();                    /* extern */
M2C_UNK func_003D7790();              /* extern */
M2C_UNK func_004C5448();                 /* extern */
M2C_UNK func_004C5658();           /* extern */
M2C_UNK func_004C5DA0(); /* extern */
extern s32 D_005520AC;
extern M2C_UNK D_005F8650;
extern M2C_UNK D_005F8660;
extern s32 D_006270A0;

void func_0024C6B8(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK spC0;
    s16 temp_6;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_18;
    s32 var_16;
    s32 var_16_2;
    s32 var_20;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_7;
    void *temp_7_2;
    void *temp_7_3;
    void *temp_7_4;
    void *temp_7_5;

    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) | 0x8000);
    temp_7 = M2C_FIELD(arg0, void **, 0x6C);
    temp_3 = M2C_FIELD(temp_7, void **, 0x30);
    temp_17 = M2C_FIELD(temp_3, s32 (**)(void *, s32, M2C_UNK, void *), 0x19C)(temp_7 + M2C_FIELD(temp_3, s16 *, 0x198), arg2, 7, temp_7);
    if (arg2 == 0) {
        var_16 = 0;
    } else {
        temp_7_2 = M2C_FIELD(arg0, void **, 0x6C);
        temp_3_2 = M2C_FIELD(temp_7_2, void **, 0x30);
        var_16 = ((M2C_FIELD(temp_3_2, s32 (**)(void *, s32, M2C_UNK, void *), 0x19C)(temp_7_2 + M2C_FIELD(temp_3_2, s16 *, 0x198), arg2, 3, temp_7_2) ^ 1) == 0) ? 0 : 1;
    }
    if (var_16 == 1) {
        if (arg2 == 0) {
            var_16_2 = 0;
        } else {
            temp_7_3 = M2C_FIELD(arg0, void **, 0x6C);
            temp_3_3 = M2C_FIELD(temp_7_3, void **, 0x30);
            var_16_2 = ((M2C_FIELD(temp_3_3, s32 (**)(void *, s32, M2C_UNK, void *), 0x19C)(temp_7_3 + M2C_FIELD(temp_3_3, s16 *, 0x198), arg2, 3, temp_7_3) ^ 1) == 0) ? 0 : 1;
        }
        if (var_16_2 != 0) {
            if (temp_17 != 0) {
                temp_7_4 = M2C_FIELD(arg0, void **, 0x6C);
                temp_3_4 = M2C_FIELD(temp_7_4, void **, 0x30);
                var_20 = M2C_FIELD(temp_3_4, s32 (**)(void *, s32, M2C_UNK, void *), 0x19C)(temp_7_4 + M2C_FIELD(temp_3_4, s16 *, 0x198), arg2, 0xA, temp_7_4);
                if (var_20 != 0) {
                    temp_4 = M2C_FIELD(arg0, void **, 0x6C);
                    temp_18 = D_006270A0;
                    temp_3_5 = M2C_FIELD(temp_4, void **, 0x30);
                    temp_6 = M2C_FIELD(temp_3_5, s16 *, 0x180);
                    temp_16 = temp_4 + M2C_FIELD(temp_3_5, s16 *, 0x190);
                    var_20 = (M2C_FIELD((temp_3_5 + 0x190), s32 (**)(void *, s32, s32), 4)(temp_16, temp_18, *M2C_FIELD(temp_3_5, s32 *(**)(void *, s32, s16), 0x184)(temp_4 + temp_6, arg2, temp_6)) != 0) ? 0 : var_20;
                }
                func_004C5448(m2c_sp, func_00320F50(D_005520AC, 0x982860D9));
                temp_7_5 = M2C_FIELD(arg0, void **, 0x6C);
                temp_3_6 = M2C_FIELD(temp_7_5, void **, 0x30);
                if (M2C_FIELD(temp_3_6, s32 (**)(void *, s32, M2C_UNK, void *), 0x19C)(temp_7_5 + M2C_FIELD(temp_3_6, s16 *, 0x198), arg2, 9, temp_7_5) != 0) {
                    if (var_20 == 1) {
                        temp_17_2 = func_00320F50(D_005520AC, 0x865EA461);
                        func_004C5DA0(&spC0, &D_005F8650, temp_17_2, func_00320F50(D_005520AC, 0xEDE1D648));
                    } else {
                        func_004C5DA0(&spC0, &D_005F8660, func_00320F50(D_005520AC, 0x865EA461));
                    }
                    func_004C5658(m2c_sp, &spC0);
                }
            } else {
                goto block_12;
            }
        } else {
block_12:
            func_004C5448(m2c_sp, func_00320F50(D_005520AC, 0xA8B033B2));
        }
    }
    func_003D7790(arg1, m2c_sp);
}
