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
s32 func_0029AE50();      /* extern */
M2C_UNK func_002A0890();          /* extern */
s32 func_004C7960();                          /* extern */
s32 func_004C7C60();      /* extern */
s32 func_004F46F8();                             /* extern */
M2C_UNK func_004F4870();             /* extern */
s32 func_004F8BE8(); /* extern */
s32 func_004F8DC0();                     /* extern */
extern M2C_UNK D_0061C160;
extern M2C_UNK D_0061C168;
extern M2C_UNK D_0061C1A0;
extern M2C_UNK D_0061C1E0;
extern M2C_UNK D_0061C220;

s32 func_004F48D8(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4) {
    s8 sp10;
    s8 sp11;
    M2C_UNK sp14;
    s8 sp20;
    s8 sp21;
    M2C_UNK sp24;
    s8 sp30;
    s8 sp31;
    M2C_UNK sp34;
    void *temp_16;
    void *temp_18;
    void *temp_19;
    void *var_16;
    void *var_16_2;
    void *var_17;

    temp_18 = M2C_FIELD(arg0, void **, 0x14);
    if (arg2 != NULL) {
        if (arg3 != 0) {
            func_004F4870(M2C_FIELD(temp_18, u8 *, 0x8D7D), arg3);
        }
        func_004F4870(M2C_FIELD(temp_18, u8 *, 0x8D7D), arg1, arg2);
    }
    if (arg1 == 2) {
        temp_19 = temp_18 + 0x408;
        temp_16 = temp_18 + 0x508;
        if (func_004C7960(temp_19) > 0) {
            if (func_004C7960(temp_16) > 0) {
                func_004F4870(M2C_FIELD(temp_18, u8 *, 0x8D7D), 2, temp_16);
            }
            func_004F4870(M2C_FIELD(temp_18, u8 *, 0x8D7D), 2, temp_19);
        }
        if (arg1 == 2) {
            var_16 = temp_18 + 0x608;
            if ((func_004C7960(var_16) > 0) && (func_004C7C60(var_16, &D_0061C160, 0x100) != 0)) {
                if (func_0029AE50(2, var_16, m2c_sp) <= 0) {
                    goto block_17;
                }
                goto block_18;
            }
            if (arg4 != NULL) {
                var_16 = arg4;
                if (func_0029AE50(2, arg4, m2c_sp) <= 0) {
block_17:
                    func_002A0890(7, &D_0061C168);
                    goto block_22;
                }
block_18:
                if (func_004F46F8(arg1) >= 0) {
                    var_17 = temp_18 + 0x708;
                    if (func_004F8DC0(arg1, var_16) < 0) {
                        func_002A0890(7, &D_0061C1A0);
                        goto block_22;
                    }
                } else {
                    func_002A0890(7, &D_0061C1E0);
                    goto block_22;
                }
            } else {
block_22:
                var_17 = temp_18 + 0x708;
            }
            var_16_2 = temp_18 + 0x908;
loop_28:
            if (func_004C7960(var_17) != 0) {
                sp31 = 2;
                sp21 = 2;
                sp11 = 2;
                sp30 = 0x10;
                sp20 = 0x10;
                sp10 = 0x10;
                func_0029AE50(2, var_17, &sp14);
                func_0029AE50(2, var_16_2, &sp24);
                func_0029AE50(2, var_16_2 - 0x100, &sp34);
                func_004F8BE8(2, &sp10, NULL, &sp30, 0x802);
                if (func_004F8BE8(1, &sp10, &sp20, &sp30, 0x803) < 0) {
                    func_002A0890(7, &D_0061C220);
                }
                var_16_2 += 0x300;
                var_17 += 0x300;
                goto loop_28;
            }
        }
    }
    return 0;
}
