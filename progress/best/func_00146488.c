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
M2C_UNK func_00138918();                      /* extern */
M2C_UNK func_00145FA0();                     /* extern */
s32 func_0015B3B0();                          /* extern */
s32 func_0019CC64();                     /* extern */
M2C_UNK ovl_netgui_a_func_0019CDB0();    /* extern */
extern M2C_UNK func_0015DD10;
extern M2C_UNK func_0015DD48;
extern M2C_UNK func_0032F178;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037B300;
extern M2C_UNK ovl_netgui_a_func_0015DAF0;

void func_00146488(s32 arg0) {
    s32 temp_18;
    s32 temp_18_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    void *temp_16;
    void *temp_16_2;
    void *var_23;

    var_17 = 0;
    if (M2C_FIELD(&func_00330398, s32 *, 0x364) > 0) {
        var_19 = arg0 + 0x100;
        var_23 = &func_0032F178 + 0x348;
loop_2:
        temp_18 = var_17 * 0x20C;
        temp_16 = M2C_FIELD(&func_00330398, s32 *, 0x358) + temp_18 + 0x10C;
        if (func_0019CC64(temp_16, func_0015B3B0(&func_0037B300 + 0x220)) != 0) {
            var_17 += 1;
            if (var_17 >= M2C_FIELD(&func_00330398, s32 *, 0x364)) {

            } else {
                goto loop_2;
            }
        } else {
            ovl_netgui_a_func_0019CDB0(var_23, M2C_FIELD(&func_00330398, s32 *, 0x358) + temp_18 + 0xC);
        }
    } else {
        var_19 = arg0 + 0x100;
        var_23 = &func_0032F178 + 0x348;
    }
    if (func_0019CC64(var_23, var_19) == 0) {
        func_00145FA0(0);
        return;
    }
    func_001388F8(m2c_sp, 1, &func_0015DD48, &ovl_netgui_a_func_0015DAF0, &func_0015DD10);
    var_17_2 = 0;
    if (M2C_FIELD(&func_00330398, s32 *, 0x360) > 0) {
loop_12:
        temp_18_2 = var_17_2 * 0x20C;
        temp_16_2 = M2C_FIELD(&func_00330398, s32 *, 0x354) + temp_18_2 + 0x10C;
        if (func_0019CC64(temp_16_2, func_0015B3B0(&func_0037B300 + 0x238)) != 0) {
            var_17_2 += 1;
            if (var_17_2 < M2C_FIELD(&func_00330398, s32 *, 0x360)) {
                goto loop_12;
            }
        } else {
            ovl_netgui_a_func_0019CDB0(&func_0032F178 + 0x248, M2C_FIELD(&func_00330398, s32 *, 0x354) + temp_18_2 + 0xC);
        }
    }
    func_00138918(m2c_sp);
}
