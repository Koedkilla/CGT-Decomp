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
M2C_UNK func_00131B18();         /* extern */
M2C_UNK func_001349C8();                       /* extern */
M2C_UNK func_001350C8(); /* extern */
void *func_0013C418();          /* extern */
M2C_UNK func_00148B20();                      /* extern */
s32 func_0019CC64();            /* extern */
M2C_UNK func_001A7FD8(); /* extern */
M2C_UNK ovl_netgui_a_func_0019CDB0(); /* extern */
extern M2C_UNK func_00148658;
extern M2C_UNK func_00325060;
extern M2C_UNK func_00325290;
extern M2C_UNK func_003271F0;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037B5F8;

void func_00148680(s32 arg1, void *arg2) {
    M2C_UNK sp258;
    s32 sp4B0;
    s32 sp4B4;
    s32 sp4B8;
    s32 sp4BC;
    s32 sp4C0;
    M2C_UNK sp4D0;
    s32 *var_16;
    s32 *var_4;
    s32 temp_16;
    s32 temp_3;
    s32 var_17;
    s32 var_17_2;
    s32 var_5;
    void *temp_23;
    void *temp_7;
    void *temp_7_2;
    void *var_2;
    void *var_6;

    var_5 = arg1;
    var_6 = arg2;
    var_17 = 0;
    if (M2C_FIELD(&func_00330398, s32 *, 0x34C) > 0) {
        var_6 = &func_00330398 + 0x348;
        var_16 = &func_00325060 + 0x24;
        if (*M2C_FIELD(&func_00330398, s32 **, 0x348) == -1) {
loop_3:
            var_17 += 1;
            if (var_17 < M2C_FIELD(&func_00330398, s32 *, 0x34C)) {
                var_5 = -1;
                if (*(s32 *)((var_17 * 0x21C) + M2C_FIELD(&func_00330398, s32 **, 0x348)) != -1) {

                } else {
                    goto loop_3;
                }
            }
        }
    } else {
        var_16 = &func_00325060 + 0x24;
    }
    if (var_17 == M2C_FIELD(&func_00330398, s32 *, 0x34C)) {
        M2C_FIELD(&func_003271F0, s32 *, 0x10C) = -1;
        func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x62, var_5, var_6), &func_00148658, *var_16);
    } else {
        *var_16 = 0;
        func_00131B18(&func_003271F0 + 0x118, var_5, var_6);
        temp_23 = &func_0037B5F8 + 0x10;
        temp_7 = &func_00325290 + 0x3C;
        temp_3 = M2C_FIELD(&func_00325290, s32 *, 0x34) * 0x510;
        var_17_2 = 0;
        func_001A7FD8(&sp4D0, 0x100, temp_23, temp_3 + temp_7, temp_3 + (temp_7 + 0x100));
        M2C_FIELD(&func_003271F0, s32 *, 0x10C) = 0;
        M2C_FIELD(&func_003271F0, s32 *, 0x110) = 0;
        if (M2C_FIELD(&func_00330398, s32 *, 0x34C) > 0) {
            do {
                temp_16 = var_17_2 * 0x21C;
                temp_7_2 = M2C_FIELD(&func_00330398, s32 **, 0x348) + temp_16;
                func_001A7FD8(m2c_sp, 0x258, temp_23, temp_7_2 + 0x1C, temp_7_2 + 0x11C);
                if (*(temp_16 + M2C_FIELD(&func_00330398, s32 **, 0x348)) != -1) {
                    sp4B0 = 0;
                    sp4B4 = 0;
                    ovl_netgui_a_func_0019CDB0(&sp258, m2c_sp);
                } else {
                    sp4B4 = 1;
                    sp4B0 = 1;
                    func_001A7FD8(&sp258, 0x258, &func_0037B5F8 + 0x30, m2c_sp, func_0013C418(0xB8));
                }
                sp4B8 = var_17_2;
                sp4BC = -1;
                sp4C0 = -1;
                if (*((M2C_FIELD(&func_00325290, s32 *, 0x34) * 0x510) + (&func_00325290 + 0x38)) != -1) {
                    var_2 = &func_003271F0 + 0x118;
                    if (func_0019CC64(m2c_sp, &sp4D0) == 0) {
                        M2C_FIELD(&func_003271F0, s32 *, 0x10C) = var_17_2;
                        M2C_FIELD(&func_003271F0, s32 *, 0x110) = 1;
                        goto block_18;
                    }
                } else {
block_18:
                    var_2 = &func_003271F0 + 0x118;
                }
                var_17_2 += 1;
                func_00131768(var_2, m2c_sp);
            } while (var_17_2 < M2C_FIELD(&func_00330398, s32 *, 0x34C));
        }
        var_4 = &func_00325290 + 0x38;
        if (M2C_FIELD(&func_0032DE18, s32 *, 0xDF4) != 1) {
            func_001349C8(var_4);
            var_4 = &func_00325290 + 0x38;
        }
        if (*var_4 != -1) {
            M2C_FIELD(&func_0032DE18, s32 *, 0xDF0) = 1;
        } else {
            M2C_FIELD(&func_0032DE18, s32 *, 0xDF0) = 0;
        }
        if (M2C_FIELD(&func_0032DE18, s32 *, 0xDF4) != 1) {
            func_00148B20(&func_0032DE18 + 0xDF4);
        }
    }
}
