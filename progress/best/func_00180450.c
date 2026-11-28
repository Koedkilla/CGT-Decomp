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
s32 func_001F0818();                 /* extern */
void *func_003192A0();                      /* extern */
s32 func_00320F50();                        /* extern */
void *func_0036DFF8();              /* extern */
M2C_UNK func_0036E068();                 /* extern */
M2C_UNK func_0036EBA0(); /* extern */
s32 func_0036F0E8();                             /* extern */
s32 func_0036F170();                             /* extern */
M2C_UNK func_00385548(); /* extern */
M2C_UNK func_004C5D58();            /* extern */
extern s32 D_005520AC;
extern u8 D_005623E8;
extern void *D_005627C8;
extern s32 D_006521E0;

void func_00180450(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp200;
    s32 sp204;
    s32 sp208;
    s32 temp_16;
    s32 temp_21;
    s32 temp_4;
    s32 temp_5;
    s32 var_16;
    s32 var_19;
    u32 var_2;
    void *temp_2;
    void *temp_2_2;

    temp_21 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    if (temp_21 != 0) {
        temp_4 = temp_21 + 0x238;
        sp200 = 0x10;
        temp_2 = func_0036DFF8(temp_4, 0x21, D_005623E8);
        var_19 = 0;
        M2C_FIELD(temp_2, s32 *, 0xC) = arg0;
        M2C_FIELD(temp_2, u16 *, 4) = (u16) sp200;
        M2C_FIELD(temp_2, s32 *, 8) = arg1;
        var_2 = 0 & 0xFF;
        do {
            if (var_2 == 0xFE) {
                var_16 = func_0036F170(temp_4);
            } else if (var_2 >= 4U) {
                var_16 = 0;
            } else {
                var_16 = (var_2 * 0x8C) + temp_21 + 0x30;
            }
            if (func_0036F0E8(var_16 + 4) != 0) {
                if ((var_19 == D_005623E8) && (arg2 == 1)) {
                    temp_5 = M2C_FIELD(temp_2, s32 *, 0xC);
                    if (temp_5 == -1) {
                        func_004C5D58(m2c_sp, func_00320F50(D_005520AC, M2C_FIELD(temp_2, s32 *, 8)));
                        goto block_14;
                    }
                    temp_2_2 = func_003192A0(D_0055F9C0, temp_5);
                    if ((M2C_FIELD(temp_2_2, u8 *, 0x46) == D_005623E8) != arg2) {
                        temp_16 = func_00320F50(D_005520AC, M2C_FIELD(temp_2, s32 *, 8));
                        func_004C5D58(m2c_sp, temp_16, func_001F0818(temp_2_2, 0));
block_14:
                        func_00385548(D_006521E0, 0, m2c_sp, 3, 0x80FFFFFF);
                    }
                } else {
                    sp204 = 0;
                    sp208 = 0;
                    func_0036EBA0(temp_4, var_16, temp_2, &sp200, &sp204, 0, &sp208);
                }
            }
            var_19 += 1;
            var_2 = var_19 & 0xFF;
        } while (var_19 < 4);
        func_0036E068(temp_4, temp_2);
    }
}
