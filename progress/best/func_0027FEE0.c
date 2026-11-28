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
M2C_UNK func_00152088(); /* extern */
s32 func_00152B70();                /* extern */
s32 func_00152C98(); /* extern */
s32 func_00152D30();                /* extern */
s32 func_00320F50();                        /* extern */
M2C_UNK func_003D7790();           /* extern */
M2C_UNK func_004C5D58();              /* extern */
extern s32 D_005520AC;
extern M2C_UNK D_0062B940;
extern u32 D_00633550;

s32 func_0027FEE0(void *arg0, u32 arg1) {
    M2C_UNK sp200;
    s32 temp_6;
    s32 temp_8;
    s32 var_2;
    s32 var_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;

    if (arg1 < (u32) D_00633550) {
        temp_3 = M2C_FIELD(arg0, void **, 0xD0);
        var_9 = 1;
        M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_3_2 = M2C_FIELD(arg0, void **, 0xC8);
        M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4 = M2C_FIELD(arg0, void **, 0xD4);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_8 = (u32) (M2C_FIELD(&D_0062B940, s32 *, 0x224) - 1) > 2U;
        temp_6 = (temp_8 != 0) ? 0 : 1;
        if ((temp_6 == 1) || (M2C_FIELD(&D_0062B940, s32 *, 0x224) == 0)) {
            var_9 = func_00152C98(arg1, 0xFFFF7FFF, temp_6, &D_0062B940, temp_8, 1);
        }
        if ((((u32) (M2C_FIELD(&D_0062B940, s32 *, 0x224) - 1) > 2U) ? 0 : 1) == 1) {
            if (var_9 == 0) {
                goto block_11;
            }
            if (arg1 < 8U) {
                func_00152088(m2c_sp, 0x100, &sp200, 0xA, arg1, 1, &D_0062B940 + 0x240);
                func_003D7790(M2C_FIELD(arg0, void **, 0xD4), m2c_sp);
                func_003D7790(M2C_FIELD(arg0, void **, 0xC8), &sp200);
                temp_5 = M2C_FIELD(arg0, void **, 0xD4);
                M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) | 0x8000);
                temp_3_3 = M2C_FIELD(arg0, void **, 0xC8);
                M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x1C) | 0x8000);
                var_2 = func_00152D30(arg1, temp_5, 0);
                goto block_12;
            }
        } else if (var_9 == 0) {
block_11:
            var_2 = func_00320F50(D_005520AC, 0x280F1F36);
block_12:
            func_004C5D58(m2c_sp, var_2);
        } else {
            func_00152088(m2c_sp, 0x100, &sp200, 0xA, arg1, 0, NULL, 0);
            func_003D7790(M2C_FIELD(arg0, void **, 0xD4), m2c_sp);
            func_003D7790(M2C_FIELD(arg0, void **, 0xC8), &sp200);
            temp_5_2 = M2C_FIELD(arg0, void **, 0xD4);
            M2C_FIELD(temp_5_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_2, s32 *, 0x1C) | 0x8000);
            temp_3_4 = M2C_FIELD(arg0, void **, 0xC8);
            M2C_FIELD(temp_3_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_4, s32 *, 0x1C) | 0x8000);
            func_004C5D58(m2c_sp, func_00320F50(D_005520AC, func_00152B70(arg1, temp_5_2, 0)));
        }
        func_003D7790(M2C_FIELD(arg0, void **, 0xCC), m2c_sp);
    }
    return 1;
}
