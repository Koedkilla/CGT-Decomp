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

M2C_UNK func_0029D7D0();            /* extern */
M2C_UNK func_0029D7E0(); /* extern */
extern s32 D_0055CE30;
extern s32 D_0055CE34;
extern M2C_UNK *D_0055CE38;
extern M2C_UNK D_0055CE40;
extern M2C_UNK D_0055CE60;
extern s32 D_0055CE88;
extern s32 D_0055CE8C;
extern s32 D_0055CE90;
extern s32 D_0055CE94;
extern M2C_UNK D_0055D090;
extern M2C_UNK D_0055D138;
extern M2C_UNK D_0055D350;
extern M2C_UNK func_0029DE50;
extern M2C_UNK func_0029DF10;

void func_0029D9B0(void) {
    M2C_UNK (*temp_2)();
    M2C_UNK (*temp_2_2)();
    M2C_UNK *var_17;
    s32 temp_2_3;
    s32 var_4;
    u32 var_16;

    var_17 = &D_0055D090;
    D_0055CE30 = 0;
    D_0055CE34 = 0;
    M2C_FIELD(&D_0055D138, M2C_UNK **, 0x1C) = &D_0055D350;
    M2C_FIELD(&D_0055D090, M2C_UNK **, 0x1C) = &D_0055D138;
    D_0055CE38 = &D_0055D090;
    M2C_FIELD(&D_0055D350, s32 *, 0x1C) = 0;
    if (&D_0055D090 != NULL) {
        do {
            temp_2 = M2C_FIELD(var_17, M2C_UNK (**)(), 8);
            if (temp_2 != NULL) {
                temp_2();
            }
            var_16 = M2C_FIELD(var_17, u32 *, 0x14);
            if (var_16 < (u32) M2C_FIELD(var_17, u32 *, 0x18)) {
                do {
                    temp_2_2 = M2C_FIELD(var_16, M2C_UNK (**)(), 0x20);
                    var_16 += 0x34;
                    if (temp_2_2 != NULL) {
                        temp_2_2();
                    }
                } while (var_16 < M2C_FIELD(var_17, u32 *, 0x18));
            }
            var_17 = M2C_FIELD(var_17, M2C_UNK **, 0x1C);
        } while (var_17 != NULL);
    }
    var_4 = D_0055CE88;
    if (var_4 < 0x10) {
        var_4 = 0x10;
        D_0055CE88 = 0x10;
    }
    temp_2_3 = var_4 + D_0055CE8C;
    D_0055CE94 = 0xE0 - temp_2_3;
    D_0055CE90 = temp_2_3;
    func_0029D7D0(&D_0055CE40, &D_0055CE90);
    func_0029D7D0(&D_0055CE60);
    func_0029D7E0(&D_0055CE40, 1, &func_0029DF10, 0);
    func_0029D7E0(&D_0055CE60, 1, &func_0029DE50, 0);
}
