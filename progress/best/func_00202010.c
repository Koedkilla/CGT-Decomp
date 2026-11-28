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
s32 func_00181698();                                /* extern */
M2C_UNK func_001B22D0();        /* extern */
M2C_UNK func_001B2BF0();                   /* extern */
M2C_UNK func_001B2C48();  /* extern */
s32 func_004BDAC8();           /* extern */
s32 func_004BDB00();                         /* extern */
extern void *D_00551AC8;
extern s32 D_00554470;
extern s32 D_00554474;
extern M2C_UNK D_005545E8;
extern void *D_0055F988;
extern M2C_UNK D_0062CDE0;
extern M2C_UNK func_00201DF0;

void func_00202010(void *arg0) {
    s32 sp4;
    M2C_UNK sp10;
    s32 sp1C;
    s32 sp28;
    u16 sp34;
    s8 sp36;
    s32 sp3C;
    M2C_UNK *sp40;
    s32 temp_4;
    s32 var_2;

    if (func_00181698() != 1) {
        sp4 = 1;
        if (D_00551AC8 != NULL) {
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0x40, m2c_sp);
        }
        if (sp4 != 0) {
            sp4 = 0;
            if (D_00551AC8 != NULL) {
                M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0xA7, m2c_sp);
                if (sp4 == 1) {
                    D_00554474 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                }
            }
            if (sp4 == 0) {
                var_2 = func_004BDB00(4);
                if (var_2 == D_00554470) {
                    do {
                        var_2 = func_004BDB00(4);
                    } while (var_2 == D_00554470);
                }
                D_00554470 = var_2;
                func_001B2BF0(&sp10);
                temp_4 = M2C_FIELD(arg0, s32 *, 4);
                sp1C = temp_4;
                sp36 = -2;
                sp34 = *(s32 *)((D_00554470 * 4) + &D_005545E8);
                sp28 = 0x7D0;
                sp3C = 0;
                if (!(func_004BDAC8(temp_4, -2, 0x7D0) & 1)) {
                    sp40 = &func_00201DF0;
                }
                func_001B22D0(&D_0062CDE0, &sp10);
                D_00554474 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                func_001B2C48(&sp10, 2, D_0055F988);
            }
        }
    }
}
