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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK *func_0042AF00();                  /* extern */
M2C_UNK func_0045D238(); /* extern */
void *func_00461558(); /* extern */
M2C_UNK func_00461908();          /* extern */
M2C_UNK *func_00465220();                 /* extern */
M2C_UNK func_004C7374();    /* extern */
M2C_UNK *func_004CA198();                        /* extern */
M2C_UNK func_004CA1E8();                   /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_006151A0;
extern M2C_UNK D_006152E8;

void func_00465328(s32 arg0, void *arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    M2C_UNK *sp20;
    s32 sp30;
    M2C_UNK *temp_2_3;
    M2C_UNK *temp_2_4;
    M2C_UNK *temp_4;
    M2C_UNK *var_16;
    M2C_UNK *var_16_2;
    s32 temp_17;
    s32 temp_19;
    s32 temp_30;
    s32 var_17;
    s32 var_17_2;
    s32 var_21;
    void *temp_20;
    void *temp_2;
    void *temp_2_2;

    if (((M2C_FIELD(arg1, s32 *, 0x24) == 4) || (func_003543E8(&D_00614DF0, 0xB72, &D_006152E8), (M2C_FIELD(arg1, s32 *, 0x24) == 4))) && (temp_2 = M2C_FIELD(arg1, void **, 0x20), temp_17 = M2C_FIELD(temp_2, s32 *, 8), temp_30 = M2C_FIELD(temp_2, s32 *, 4), var_21 = M2C_FIELD(temp_2, s32 *, 0xC), func_004C7374(m2c_sp, 0, 0xC), temp_2_2 = func_00461558(arg0, 1, m2c_sp, 0xC, temp_17), (temp_2_2 != NULL))) {
        temp_20 = M2C_FIELD(temp_2_2, void **, 0x1C);
        temp_19 = M2C_FIELD(temp_20, s32 *, 0);
        temp_2_3 = func_004CA198(temp_19 * 4);
        if (temp_2_3 != NULL) {
            if (temp_19 > 0) {
                var_16 = temp_2_3;
                var_17 = temp_19;
                do {
                    temp_2_4 = func_00465220(var_21, &sp30);
                    if (temp_2_4 != NULL) {
                        *var_16 = temp_2_4;
                        var_21 += sp30;
                    } else {
                        *var_16 = func_0042AF00(&D_006151A0);
                    }
                    var_17 -= 1;
                    var_16 += 4;
                } while (var_17 != 0);
            }
            sp14 = temp_30;
            sp10 = 1;
            sp18 = temp_19;
            sp20 = temp_2_3;
            sp1C = M2C_FIELD(temp_20, s32 *, 4);
            if (M2C_FIELD(temp_20, s32 *, 8) != 0) {
                func_0045D238(arg0, 0x1D, M2C_FIELD(temp_2_2, s32 *, 0x10), &sp10, M2C_FIELD(temp_2_2, s32 *, 0x18), M2C_FIELD(temp_2_2, s32 *, 0x20), 0, 0x14);
            } else {
                func_00461908(arg0, temp_2_2, &sp10);
            }
            var_17_2 = temp_19;
            if (temp_19 > 0) {
                var_16_2 = temp_2_3;
                do {
                    temp_4 = *var_16_2;
                    var_17_2 -= 1;
                    var_16_2 += 4;
                    func_004CA1E8(temp_4);
                } while (var_17_2 != 0);
            }
            func_004CA1E8(temp_2_3);
        }
    }
}
