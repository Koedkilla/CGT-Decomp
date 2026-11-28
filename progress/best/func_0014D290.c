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
M2C_UNK func_00138A30();          /* extern */
M2C_UNK func_0014D6B8();                            /* extern */
M2C_UNK func_0015B8A8();                            /* extern */
M2C_UNK ovl_netgui_a_func_0015DF00(); /* extern */
extern M2C_UNK func_0014CEC0;
extern M2C_UNK func_0015DF10;
extern M2C_UNK func_0015DF90;
extern M2C_UNK func_0015DFD8;
extern M2C_UNK func_0015E168;
extern M2C_UNK func_003271F0;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_00330398;

void func_0014D290(s32 arg0) {
    M2C_UNK sp20;
    M2C_UNK *sp28;
    s32 *var_2;

    M2C_FIELD(&func_0032DE18, s32 *, 0xED4) = arg0;
    if (arg0 != -1) {
        var_2 = &func_00330398 + 0x35C;
        if (M2C_FIELD(&func_0032DE18, s32 *, 0xED8) == 0) {
            func_0015B8A8();
            var_2 = &func_00330398 + 0x35C;
        }
        if (M2C_FIELD(&func_0032DE18, s32 *, 0xED4) < *var_2) {
            func_001388F8(m2c_sp, 1, &func_0015DF10, &func_0015DFD8, &func_0015E168);
            ovl_netgui_a_func_0015DF00(M2C_FIELD(&func_0032DE18, s32 *, 0xED4), &func_0014CEC0);
            func_00138A30(0, m2c_sp);
        } else {
            func_001388F8(&sp20, 1, &func_0015DF90, &func_0015DFD8, &func_0015E168);
            sp28 = &func_0014CEC0;
            ovl_netgui_a_func_0015DF00(M2C_FIELD((M2C_FIELD(&func_003271F0, s32 *, 0x118) + (M2C_FIELD(&func_0032DE18, s32 *, 0xED4) * 0x4C4)), s32 *, 0x4BC), (M2C_UNK *)0x4C4, &func_003271F0 + 0x118);
            func_00138A30(0, &sp20);
        }
    }
    func_0014D6B8();
}
