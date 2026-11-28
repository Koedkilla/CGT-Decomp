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

M2C_UNK func_002D2440();               /* extern */
M2C_UNK func_002D2490();           /* extern */
M2C_UNK func_002D24B8();               /* extern */
s32 func_002D25F0();               /* extern */
s32 func_002D2660();                        /* extern */
M2C_UNK func_002D26F8();           /* extern */
s32 func_002D27C0();                        /* extern */
s32 func_002D2818();                        /* extern */
extern s32 D_00554464;

void func_001EF750(void *arg0, s32 arg1) {
    s32 temp_18;
    s32 temp_2;
    s32 temp_6;
    s32 var_2_2;
    u32 var_5;
    void **var_2;
    void *temp_4;
    void *var_20;

    if (arg1 == 1) {
        if (M2C_FIELD(arg0, s32 *, 0x948) == 0) {
            goto block_4;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x948) != 0) {
block_4:
        temp_18 = M2C_FIELD(arg0, s32 *, 0x2C);
        temp_2 = func_002D2818(temp_18, D_00554464);
        var_20 = NULL;
        if (temp_2 >= 0) {
            var_2 = M2C_FIELD(arg0, void ***, 0xA18);
            var_5 = 0;
loop_8:
            temp_4 = *var_2;
            var_2_2 = var_5 + 1;
            if ((temp_4 != NULL) && (var_2_2 = var_5 + 1, ((*M2C_FIELD(temp_4, s32 **, 0x20) == 0x11) == 1))) {
                var_20 = temp_4;
            } else {
                var_5 = var_2_2 & 0xFF;
                if (var_5 < 0x28U) {
                    var_2 = (var_5 * 4) + M2C_FIELD(arg0, void ***, 0xA18);
                    goto loop_8;
                }
            }
            if (var_20 != NULL) {
                if (arg1 == 1) {
                    if (func_002D25F0(temp_18, temp_2, 0) != 0) {
                        if (func_002D2660(temp_18, temp_2) != 0) {
                            M2C_FIELD(arg0, s32 *, 0xE44) = func_002D27C0(temp_18, temp_2);
                            M2C_FIELD(arg0, u8 *, 0xE48) = 1U;
                        } else {
                            M2C_FIELD(arg0, s32 *, 0xE44) = func_002D25F0(temp_18, temp_2);
                            M2C_FIELD(arg0, u8 *, 0xE48) = 0U;
                        }
                    }
                    func_002D2440(temp_18, temp_2, M2C_FIELD(M2C_FIELD(var_20, void **, 0x2C), s32 *, 0xB4));
                    func_002D2490(temp_18, temp_2, 0x3F333333);
                    M2C_FIELD(arg0, void **, 0x960) = var_20;
                    return;
                }
                func_002D26F8(temp_18, temp_2, 0);
                temp_6 = M2C_FIELD(arg0, s32 *, 0xE44);
                M2C_FIELD(arg0, void **, 0x960) = NULL;
                if (temp_6 != 0) {
                    if (M2C_FIELD(arg0, u8 *, 0xE48) == 1) {
                        func_002D24B8(temp_18, temp_2, temp_6);
                    } else {
                        func_002D2440(temp_18, temp_2, temp_6);
                    }
                    M2C_FIELD(arg0, s32 *, 0xE44) = 0;
                }
            }
        }
    }
}
