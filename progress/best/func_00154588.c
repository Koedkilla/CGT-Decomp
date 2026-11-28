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

M2C_UNK func_00154080(); /* extern */
M2C_UNK func_00155270();             /* extern */
M2C_UNK func_00155478();             /* extern */
void *func_00317600();              /* extern */
void *func_00317658();              /* extern */
M2C_UNK func_004C7848();                 /* extern */
M2C_UNK ovl_netgui_a_func_00153BE0();        /* extern */
extern void *D_00552050;
extern s32 D_00552118;
extern s32 D_00552E4C;
extern s8 D_0055F920;
extern void *D_0055F988;

void func_00154588(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    u32 var_6;
    u32 var_6_2;
    void *temp_17;
    void *temp_17_2;
    void *temp_8;
    void *temp_8_2;
    void *var_2;
    void *var_5;
    void *var_5_2;

    if (D_00552118 == 1) {
        ovl_netgui_a_func_00153BE0(1);
        goto block_31;
    }
    if (((M2C_FIELD(arg0, s32 *, 4) > 0x10) ? 0 : 1) == 1) {
        var_5 = func_00317658(D_0055F9C0, D_0055F920, 1);
        if (var_5 != NULL) {
            do {
                var_3 = 0;
                temp_2 = M2C_FIELD(M2C_FIELD(var_5, void **, 0x20), s32 *, 0xA8);
                temp_17 = M2C_FIELD(var_5, void **, 0x14);
                if ((temp_2 == 0) || (temp_2 == 2) || (((u64) M2C_FIELD(var_5, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
                    var_3 = 1;
                }
                var_6 = 0;
                if (var_3 != 0) {
                    temp_8 = arg0 + 0x64;
loop_12:
                    if (var_6 < 5U) {
                        if (M2C_FIELD(var_5, s32 *, 0x24) == *(s32 *)((var_6 * 0x648) + temp_8)) {
                            func_00154080(arg0, var_5, var_6, 0x648, temp_8);
                        } else {
                            var_6 = (var_6 + 1) & 0xFF;
                            goto loop_12;
                        }
                    }
                }
                var_5 = temp_17;
            } while (var_5 != NULL);
        }
        var_5_2 = func_00317600(D_0055F9C0, D_0055F920, 1);
        var_3_2 = D_00552E4C;
        if (var_5_2 != NULL) {
            var_2 = M2C_FIELD(var_5_2, void **, 0x20);
loop_18:
            var_3_3 = 0;
            temp_2_2 = M2C_FIELD(var_2, s32 *, 0xA8);
            temp_17_2 = M2C_FIELD(var_5_2, void **, 0x14);
            if ((temp_2_2 == 0) || (temp_2_2 == 2) || (((u64) M2C_FIELD(var_5_2, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
                var_3_3 = 1;
            }
            var_6_2 = 0;
            if (var_3_3 != 0) {
                temp_8_2 = arg0 + 0x64;
loop_25:
                if (var_6_2 < 5U) {
                    if (M2C_FIELD(var_5_2, s32 *, 0x24) == *(s32 *)((var_6_2 * 0x648) + temp_8_2)) {
                        func_00154080(arg0, var_5_2, var_6_2, 0x648, temp_8_2);
                    } else {
                        var_6_2 = (var_6_2 + 1) & 0xFF;
                        goto loop_25;
                    }
                }
            }
            var_5_2 = temp_17_2;
            if (var_5_2 != NULL) {
                var_2 = M2C_FIELD(var_5_2, void **, 0x20);
                goto loop_18;
            }
            goto block_31;
        }
    } else {
block_31:
        var_3_2 = D_00552E4C;
    }
    if (var_3_2 != 0x16) {
        func_004C7848(arg0 + 0x18, arg1);
    }
    if (M2C_FIELD(D_00552050, s32 *, 4) < 0x11) {
        func_00155270(arg0, 0);
        func_00155478(arg0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
}
