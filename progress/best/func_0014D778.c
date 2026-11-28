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
M2C_UNK func_00131768();           /* extern */
M2C_UNK func_001349C8();                            /* extern */
s32 func_0015B408();                 /* extern */
M2C_UNK func_001A7FD8(); /* extern */

extern M2C_UNK func_003271F0;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037B730;

void func_0014D778(void) {
    M2C_UNK sp258;
    s32 sp4B0;
    s32 sp4B4;
    s32 sp4B8;
    s32 sp4BC;
    s32 sp4C0;
    s32 *var_23;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_19;
    s32 var_20;
    s32 var_5;
    s32 var_6;
    void *temp_21;
    void *var_30;

    temp_2 = *(s32 *)0xF5FCE0;
    if ((temp_2 < 3) && (temp_2 > 0) && (var_19 = 0, (M2C_FIELD(&func_00330398, s32 *, 0x360) > 0))) {
        temp_21 = &func_003271F0 + 0x118;
        var_30 = &func_0037B730 + 0xF0;
        var_23 = &func_003271F0 + 0x10C;
        do {
            var_6 = 0;
            var_5 = 0;
            if (M2C_FIELD(temp_21, s32 *, 0xC) > 0) {
                var_20 = var_19 + 1;
                if (M2C_FIELD(M2C_FIELD(&func_003271F0, void **, 0x118), s32 *, 0x4BC) == var_19) {
                    var_5 = 1;
                } else {
loop_8:
                    var_6 += 1;
                    if (var_6 < M2C_FIELD(temp_21, s32 *, 0xC)) {
                        if (M2C_FIELD((M2C_FIELD(&func_003271F0, void **, 0x118) + (var_6 * 0x4C4)), s32 *, 0x4BC) == var_19) {
                            var_5 = 1;
                        } else {
                            goto loop_8;
                        }
                    }
                }
            } else {
                var_20 = var_19 + 1;
            }
            temp_2_2 = M2C_FIELD(&func_00330398, s32 *, 0x360);
            if (var_5 == 0) {
                temp_2_3 = *(s32 *)0xF5FCDC;
                temp_17 = var_19 * 0x20C;
                sp4B8 = temp_2_3;
                *(s32 *)0xF5FCDC = temp_2_3 + 1;
                sp4B4 = 4;
                sp4B0 = 0;
                func_001A7FD8(m2c_sp, 0x258, ((M2C_UNK *)0x0037B830), M2C_FIELD(&func_00330398, s32 *, 0x354) + temp_17 + 0x10C);
                func_001A7FD8(&sp258, 0x258, ((M2C_UNK *)0x0037B830), M2C_FIELD(&func_00330398, s32 *, 0x354) + temp_17 + 0x10C);
                sp4BC = var_19;
                sp4C0 = -1;
                func_00131768(temp_21, m2c_sp);
            }
            var_19 = var_20;
        } while (var_19 < temp_2_2);
    } else {
        var_30 = &func_0037B730 + 0xF0;
        var_23 = &func_003271F0 + 0x10C;
    }
    *var_23 = func_0015B408(var_30, -1);
    func_001349C8();
}
