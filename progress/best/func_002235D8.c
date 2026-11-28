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

M2C_UNK func_00225A90();                 /* extern */
M2C_UNK func_00225BC0(); /* extern */
s32 func_00226018();                  /* extern */
M2C_UNK func_00226108();                 /* extern */
M2C_UNK func_0022AD28();                  /* extern */
M2C_UNK func_0023F038();                /* extern */
s32 func_0053F4F0();    /* extern */
M2C_UNK ovl_netgui_a_func_001124E8();         /* extern */
extern void *D_0055F988;

void func_002235D8(void *arg0) {
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_16;
    s32 var_2;
    s32 var_4;
    s32 var_5_2;
    s32 var_7;
    s8 temp_16;
    s8 temp_4_2;
    s8 temp_4_3;
    u32 temp_5;
    u8 temp_16_2;
    u8 temp_2;
    void *temp_4;
    void *temp_6;
    void *var_2_2;
    void *var_5;

    temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
    var_2 = 1;
    if (((u32) (temp_3 - 4) >= 2U) && ((temp_3 == 7) || (var_2 = 0, (temp_3 == 2)))) {
        var_2 = 1;
    }
    if (var_2 == 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x20);
        var_7 = 0;
        temp_3_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_4, void **, 0x78), void **, 0x44), s32 *, 0x24);
        if ((temp_3_2 == 6) || (temp_3_2 == 9)) {
            var_7 = 1;
        }
        if ((var_7 == 1) && ((s32) M2C_FIELD(temp_4, u8 *, 0x7E) > 0) && (M2C_FIELD(arg0, s32 *, 0x844) != 0)) {
            temp_16 = M2C_FIELD(arg0, s8 *, 0x1458);
            var_2_2 = NULL;
            if (temp_16 >= 0) {
                if (temp_16 < func_0053F4F0(arg0, 6, temp_4, var_7)) {
                    var_2_2 = *(s32 *)((temp_16 * 0x28) + M2C_FIELD(arg0, s32 *, 0x7DC));
                } else {
                    var_2_2 = NULL;
                }
            }
            if (M2C_FIELD(M2C_FIELD(var_2_2, void **, 0x20), s32 *, 0xEC) == 5) {
                func_0022AD28(arg0, M2C_FIELD(arg0, s8 *, 0x1458));
            }
        }
    } else {
        if (!(M2C_FIELD(arg0, s32 *, 0x248) & 0x80)) {
            var_5 = M2C_FIELD(arg0, void **, 0x20);
            if ((M2C_FIELD(M2C_FIELD(var_5, void **, 0x78), u8 *, 0x3C) == 1) && (var_5 = NULL, ((s32) M2C_FIELD(var_5, u8 *, 0x7E) > 0))) {
                func_00225A90(arg0, 0);
                ovl_netgui_a_func_001124E8(arg0);
                temp_6 = M2C_FIELD(arg0, void **, 0x20);
                if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_6, void **, 0x78), void **, 0x44), s32 *, 0x24) != 5) {
                    var_16 = M2C_FIELD(temp_6, u8 *, 0x7E) - 1;
                    if (var_16 >= 0) {
                        var_5_2 = var_16;
                        do {
                            func_00225BC0(arg0, (u8) var_5_2, 0, 1);
                            var_16 -= 1;
                            var_5_2 = var_16;
                        } while (var_16 >= 0);
                    }
                } else {
                    func_00225BC0(arg0, 0U, 0, 1);
                    if ((M2C_FIELD(arg0, u8 *, 0x144C) != 0) && ((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) >= (u32) M2C_FIELD(arg0, u32 *, 0x1450))) {
                        func_00225BC0(arg0, M2C_FIELD(arg0, u8 *, 0x144C), 0, 1);
                        temp_16_2 = M2C_FIELD(arg0, u8 *, 0x144C);
                        var_4 = 0;
                        if ((s32) temp_16_2 >= 0) {
                            if ((s32) temp_16_2 < func_0053F4F0(arg0)) {
                                var_4 = *(s32 *)((temp_16_2 * 0x28) + M2C_FIELD(arg0, s32 *, 0x7DC));
                            } else {
                                var_4 = 0;
                            }
                        }
                        func_0023F038(var_4, 0);
                        temp_2 = M2C_FIELD(arg0, u8 *, 0x144C) + 1;
                        M2C_FIELD(arg0, u8 *, 0x144C) = temp_2;
                        if ((temp_2 & 0xFF) >= (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E)) {
                            M2C_FIELD(arg0, u8 *, 0x144C) = 1U;
                        }
                        M2C_FIELD(arg0, u32 *, 0x1450) = (u32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + 0x3E8);
                    }
                }
            } else {
                temp_2_2 = func_00226018(arg0, var_5);
                if (temp_2_2 >= 0) {
                    func_00225A90(arg0, temp_2_2);
                    ovl_netgui_a_func_001124E8(arg0);
                    func_00225BC0(arg0, (u8) temp_2_2, 0, 1);
                }
            }
        }
        temp_4_2 = M2C_FIELD(arg0, s8 *, 0x1458);
        if ((temp_4_2 >= 0) && (temp_4_2 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E))) {
            temp_5 = M2C_FIELD(arg0, u32 *, 0x1454);
            if ((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) >= temp_5) {
                func_00226108(arg0, temp_5);
                temp_4_3 = M2C_FIELD(arg0, s8 *, 0x1458);
                if ((temp_4_3 >= 0) && (temp_4_3 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E))) {
                    M2C_FIELD(arg0, s8 *, 0x1458) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x1458) + 1);
                }
                M2C_FIELD(arg0, u32 *, 0x1454) = (u32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + 0x3E8);
            }
        }
    }
}
