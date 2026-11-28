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
M2C_UNK func_00138918();           /* extern */
M2C_UNK func_0015DA88();                         /* extern */
M2C_UNK func_0015DAA8();                   /* extern */
M2C_UNK func_00166880();                            /* extern */
s32 func_0019CC64();                  /* extern */
M2C_UNK func_0019DDB0();          /* extern */
M2C_UNK func_001A7FD8(); /* extern */
M2C_UNK ovl_netgui_a_func_0019CDB0();    /* extern */

extern M2C_UNK func_0015DAB8;
extern M2C_UNK func_0015DD10;
extern M2C_UNK func_0015DD48;
extern M2C_UNK func_001667F8;
extern M2C_UNK func_0032F178;
extern M2C_UNK func_0032FE70;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037C480;
extern M2C_UNK ovl_netgui_a_func_0015DAF0;

void ovl_netgui_a_func_00166578(s32 arg0) {
    M2C_UNK sp20;
    M2C_UNK sp280;
    s32 sp380;
    M2C_UNK *var_30;
    M2C_UNK *var_6;
    s32 *var_21;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2;
    s32 var_16;
    s32 var_17;
    s32 var_17_2;
    s32 var_18;
    s32 var_19;
    void *temp_7;
    void *var_17_3;

    if (arg0 >= 0) {
        temp_7 = &func_0032FE70 + 0x150;
        func_001A7FD8(&sp20, 0x258, &func_0037C480 + 0x40, temp_7, temp_7 + 0x100);
        var_17 = 0;
        if (M2C_FIELD(&func_00330398, s32 *, 0x364) > 0) {
            var_21 = &func_00330398 + 0x360;
            var_30 = (M2C_UNK *)0x160000;
            do {
                temp_16 = var_17 * 0x20C;
                temp_2 = M2C_FIELD(&func_00330398, s32 *, 0x364);
                if (func_0019CC64(M2C_FIELD(&func_00330398, s32 *, 0x358) + temp_16 + 0x10C, &sp20) == 0) {
                    ovl_netgui_a_func_0019CDB0(&func_0032F178 + 0x348, M2C_FIELD(&func_00330398, s32 *, 0x358) + temp_16 + 0xC);
                }
                var_17 += 1;
            } while (var_17 < temp_2);
        } else {
            var_21 = &func_00330398 + 0x360;
            var_30 = &func_0015DD10;
        }
        var_17_2 = 0;
        if (*var_21 > 0) {
            do {
                temp_16_2 = var_17_2 * 0x20C;
                if (func_0019CC64(M2C_FIELD(&func_00330398, s32 *, 0x354) + temp_16_2 + 0x10C, &func_0037C480 + 0x18) == 0) {
                    ovl_netgui_a_func_0019CDB0(&func_0032F178 + 0x248, M2C_FIELD(&func_00330398, s32 *, 0x354) + temp_16_2 + 0xC);
                }
                var_17_2 += 1;
            } while (var_17_2 < *var_21);
        }
        var_17_3 = (void *)1;
        if ((*(s32 *)0x00330750) == 1) {
            func_0015DA88(M2C_FIELD(&func_00330398, s32 *, 0x3C8));
            var_6 = &func_0015DD48;
        } else {
            var_19 = 0;
loop_17:
            var_18 = 0;
            var_16 = 0;
loop_20:
            if (var_18 < M2C_FIELD(&func_00330398, s32 *, 0x35C)) {
                func_0019DDB0(M2C_FIELD(&func_00330398, s32 *, 0x350) + var_16 + 0x10C, &func_0037C480 + 0x60, &sp380);
                if (sp380 != var_17_3) {
                    var_16 += 0x20C;
                    var_18 += 1;
                    goto loop_20;
                }
                var_19 = 1;
            }
            if (var_19 != 0) {
                var_17_3 += 1;
                var_19 = 0;
                if ((s32) var_17_3 < 0xB) {
                    goto loop_17;
                }
            } else {
                func_001A7FD8(&sp280, 0x100, &func_0037C480 + 0x60, var_17_3);
                func_0015DAA8(&sp280);
            }
            var_6 = &func_0015DAB8;
        }
        func_001388F8(m2c_sp, 1, var_6, &ovl_netgui_a_func_0015DAF0, var_30);
        func_00138918(m2c_sp, &func_001667F8);
        return;
    }
    func_00166880();
}
