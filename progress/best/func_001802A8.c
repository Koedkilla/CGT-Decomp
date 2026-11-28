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
void *func_0036DFF8();              /* extern */
M2C_UNK func_0036E068();                 /* extern */
M2C_UNK func_0036EBA0(); /* extern */
s32 func_0036F0E8();                             /* extern */
s32 func_0036F170();                             /* extern */
M2C_UNK func_00385548(); /* extern */
M2C_UNK func_004C5510();           /* extern */
M2C_UNK func_004C71CC();               /* extern */
M2C_UNK func_004C7E28();      /* extern */
extern u8 D_005623E8;
extern void *D_005627C8;
extern s32 D_006521E0;

void func_001802A8(s32 arg0, s32 arg1) {
    M2C_UNK sp230;
    s32 sp350;
    s32 sp354;
    s32 sp358;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_18;
    u16 temp_16;
    u32 var_2;
    void *temp_2;

    temp_20 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    if (temp_20 != 0) {
        temp_4 = temp_20 + 0x238;
        sp350 = arg1 + 0xA;
        var_18 = 0;
        temp_2 = func_0036DFF8(temp_4, 0x20, D_005623E8);
        M2C_FIELD(temp_2, u16 *, 4) = (u16) sp350;
        func_004C71CC(temp_2 + 8, arg0, arg1);
        var_2 = 0 & 0xFF;
        do {
            if (var_2 == 0xFE) {
                var_16 = func_0036F170(temp_4);
            } else if (var_2 >= 4U) {
                var_16 = 0;
            } else {
                var_16 = (var_2 * 0x8C) + temp_20 + 0x30;
            }
            if (func_0036F0E8(var_16 + 4) != 0) {
                if (var_18 == D_005623E8) {
                    temp_16 = M2C_FIELD(temp_2, u16 *, 4);
                    func_004C7E28(&sp230, temp_2 + 8, temp_16 - 8);
                    M2C_FIELD((temp_16 + &sp230), s8 *, -9) = 0;
                    func_004C5510(m2c_sp, &sp230);
                    func_00385548(D_006521E0, 0, m2c_sp, 2, 0x80FFFFFF);
                } else {
                    sp354 = 0;
                    sp358 = 0;
                    func_0036EBA0(temp_4, var_16, temp_2, &sp350, &sp354, 0, &sp358);
                }
            }
            var_18 += 1;
            var_2 = var_18 & 0xFF;
        } while (var_18 < 4);
        func_0036E068(temp_4, temp_2);
    }
}
