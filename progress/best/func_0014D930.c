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
M2C_UNK func_00131768();                /* extern */
M2C_UNK func_0014D778();                      /* extern */
M2C_UNK func_0014DB28();                      /* extern */
s32 func_0019CC64();                        /* extern */
M2C_UNK func_0019DDB0();          /* extern */
M2C_UNK func_001A7FD8(); /* extern */

extern M2C_UNK func_003271F0;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037B730;

void func_0014D930(s32 arg0) {
    u8 sp258;
    s32 sp4B0;
    s32 sp4B4;
    s32 sp4B8;
    s32 sp4BC;
    s32 sp4C0;
    s32 sp4D0;
    s32 *var_23;
    s32 temp_17;
    s32 temp_2;
    s32 var_16;
    s32 var_16_2;
    s32 var_17;
    void *temp_4;
    void *var_30;

    var_16 = 0;
    sp258 = M2C_FIELD(&func_0037B730, u8 *, 0x40);
    sp4BC = -1;
    if (M2C_FIELD(&func_00330398, s32 *, 0x360) > 0) {
        var_23 = (s32 *)0x330000;
        var_30 = (void *)0x320000;
loop_2:
        temp_17 = var_16 * 0x20C;
        if (func_0019CC64(M2C_FIELD(&func_00330398, s32 *, 0x354) + temp_17 + 0xC, arg0) != 0) {
            var_16 += 1;
            if (var_16 >= M2C_FIELD(&func_00330398, s32 *, 0x360)) {

            } else {
                goto loop_2;
            }
        } else {
            func_0019DDB0(M2C_FIELD(&func_00330398, s32 *, 0x350) + (*(s32 *)0xF5FCDC * 0x20C) + 0x10C, &func_0037B730 + 0x120, &sp4D0);
            func_001A7FD8(m2c_sp, 0x258, ((M2C_UNK *)0x0037B830), M2C_FIELD(&func_00330398, s32 *, 0x354) + temp_17 + 0x10C);
            func_001A7FD8(&sp258, 0x258, &func_0037B730 + 0x130, sp4D0, M2C_FIELD(&func_00330398, s32 *, 0x354) + temp_17 + 0x10C);
            sp4BC = var_16;
        }
    } else {
        var_23 = &func_00330398 + 0x364;
        var_30 = &func_003271F0 + 0x118;
    }
    var_16_2 = 0;
    sp4C0 = -1;
    var_17 = 0;
loop_9:
    if (var_16_2 < *var_23) {
        var_17 += 0x20C;
        if (func_0019CC64(M2C_FIELD(&func_00330398, s32 *, 0x358) + var_17 + 0xC, arg0 + 0x100) == 0) {
            sp4C0 = var_16_2;
        } else {
            var_16_2 += 1;
            goto loop_9;
        }
    }
    sp4B0 = 0;
    sp4B4 = 0;
    temp_2 = *(s32 *)0xF5FCDC;
    sp4B8 = temp_2;
    *(s32 *)0xF5FCDC = temp_2 + 1;
    func_00131768(var_30, m2c_sp);
    temp_4 = &func_00330398 + 0x35C;
    if (*(s32 *)0xF5FCDC < M2C_FIELD(&func_00330398, s32 *, 0x35C)) {
        func_0014DB28(temp_4);
        return;
    }
    func_0014D778(temp_4);
}
