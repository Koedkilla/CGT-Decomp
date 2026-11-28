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
s32 func_0011BA68();   /* extern */
s32 func_0014DFF0();                          /* extern */
s32 func_0014E028();                          /* extern */
s32 func_00181698();                                /* extern */
s32 func_00182D88();                                /* extern */
s32 func_00199520();                /* extern */
s32 func_001DEB90();                             /* extern */
s32 func_001F0818();                  /* extern */
s32 func_00320F50();                        /* extern */
M2C_UNK func_003D7790();              /* extern */
M2C_UNK func_004C5DA0(); /* extern */
extern s32 D_005520AC;
extern M2C_UNK D_005F8E60;
extern M2C_UNK D_005F8E68;

s32 func_0025C440(void *arg0) {
    s32 *temp_4_3;
    s32 temp_16;
    s32 temp_19;
    s32 temp_2;
    s32 temp_4;
    s32 var_2;
    void *temp_3;
    void *temp_4_2;

    temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x3E0);
    var_2 = 0;
    if (temp_4 != 0) {
        var_2 = 0;
        if ((func_001DEB90(temp_4) != 1) && ((func_00181698() == 0) || (var_2 = 0, (func_00182D88() == 0)))) {
            temp_4_2 = M2C_FIELD(arg0, void **, 0x58);
            var_2 = 0;
            if (((u64) M2C_FIELD(temp_4_2, u64 *, 0x620) >> 0xC) & 0xFF & 1) {
                var_2 = 0;
                if (func_0014E028(temp_4_2) != 0) {
                    temp_16 = func_0014DFF0(M2C_FIELD(arg0, void **, 0x58));
                    temp_2 = func_0014E028(M2C_FIELD(arg0, void **, 0x58));
                    temp_3 = M2C_FIELD(arg0, void **, 0x58);
                    temp_19 = func_00320F50(D_005520AC, func_0011BA68(temp_2, temp_16, M2C_FIELD(temp_3, s32 **, 0x464), M2C_FIELD(temp_3, s32 *, 0x480), 1));
                    func_004C5DA0(m2c_sp, &D_005F8E60, func_00199520(7, 1), temp_19);
                    if ((u32) (temp_2 - 1) < 2U) {
                        temp_4_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 **, 0x464);
                        if ((temp_4_3 != NULL) && (*temp_4_3 == 1)) {
                            func_004C5DA0(m2c_sp, &D_005F8E68, temp_19, func_001F0818(temp_4_3, 1));
                        }
                    }
                    func_003D7790(arg0, m2c_sp);
                    var_2 = 1;
                    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 0x8000);
                }
            }
        }
    }
    return var_2;
}
