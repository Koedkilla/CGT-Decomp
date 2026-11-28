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
M2C_UNK func_001388F8(); /* extern */
M2C_UNK func_00138918();        /* extern */
M2C_UNK func_0015E4A0();                         /* extern */
M2C_UNK func_0015E4D0();                      /* extern */
M2C_UNK func_00166880();                            /* extern */
s32 func_0019CC64();                     /* extern */

extern M2C_UNK func_0015E4E0;
extern M2C_UNK func_0015E518;
extern M2C_UNK func_0015E7A0;
extern M2C_UNK func_0015E7D8;
extern M2C_UNK func_00166510;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037C480;

void func_001663E0(s32 arg0) {
    M2C_UNK sp20;
    M2C_UNK *sp28;
    s32 var_16;
    void *temp_18;

    if (arg0 >= 0) {
        if ((*(s32 *)0x00330750) != 1) {
            func_001388F8(m2c_sp, 1, &func_0015E4E0, &func_0015E518, &func_0015E7A0);
            func_0015E4D0(&func_0037C480 + 0x18);
            func_00138918(m2c_sp, &func_00166510);
            return;
        }
        var_16 = 0;
        func_001388F8(&sp20, 1, &func_0015E7D8, &func_0015E518, &func_0015E7A0);
        sp28 = &func_00166510;
        temp_18 = &func_0037C480 + 0x18;
loop_4:
        if (var_16 < M2C_FIELD(&func_00330398, s32 *, 0x360)) {
            if (func_0019CC64(M2C_FIELD(&func_00330398, s32 *, 0x354) + (var_16 * 0x20C) + 0x10C, temp_18) != 0) {
                var_16 += 1;
                goto loop_4;
            }
            func_0015E4A0(var_16);
        }
        func_0015E4D0(temp_18);
        func_00138918(&sp20);
        return;
    }
    func_00166880();
}
