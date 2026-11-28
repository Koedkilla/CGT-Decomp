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
M2C_UNK func_003C2200();                      /* extern */
M2C_UNK func_003C2220();             /* extern */
s32 func_003C5D70();                    /* extern */
s32 func_003C7B70();                          /* extern */
void *func_003C7FA8();                   /* extern */
s32 func_003C8158();                     /* extern */
void *func_003CFAB0();                      /* extern */
M2C_UNK func_004C7374();           /* extern */
extern s32 D_00563E7C;
extern s32 D_00563E80;

void func_003C22D0(s32 arg0, void **arg1, u32 arg2, s32 arg3) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 sp10;
    u32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2_2;
    s32 var_16;
    u32 temp_30;
    u32 var_16_2;
    u32 var_20;
    void *temp_18;
    void *temp_2;
    void *temp_2_3;
    void *var_19;

    sp1C = arg0;
    temp_30 = arg2 & 0xFFFF;
    temp_16 = temp_30 < 0x26U;
    var_19 = NULL;
    func_003C2200(m2c_sp);
    temp_2 = *arg1;
    if (temp_16 == 0) {
        sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
        *arg1 = temp_2 + 4;
        var_19 = func_003CFAB0(arg3, sp10);
    }
    sp20 = temp_16;
    sp14 = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
    *arg1 += 4;
    var_20 = 0;
    if (sp14 != 0) {
loop_4:
        sp0 = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
        *arg1 += 4;
        sp4 = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 4));
        *arg1 += 8;
        sp8 = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 8));
        *arg1 += 0xC;
        sp18 = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0xC));
        *arg1 += 0x10;
        if ((var_19 != NULL) || (var_19 = func_003CFAB0(arg3, sp18), (var_19 != NULL))) {
            if ((var_20 == 0) && (M2C_FIELD(var_19, u8 *, 6) == 0)) {
                temp_16_2 = sp14 * 4;
                D_00563E7C += 1;
                D_00563E80 += temp_16_2;
                temp_2_2 = func_003C5D70(temp_16_2, 4);
                M2C_FIELD(var_19, s32 *, 0) = temp_2_2;
                func_004C7374(temp_2_2, 0, temp_16_2);
                M2C_FIELD(var_19, u8 *, 6) = (u8) sp14;
            }
            temp_2_3 = func_003C7FA8(var_19, sp0);
            M2C_FIELD(temp_2_3, s32 *, 4) = sp4;
            M2C_FIELD(temp_2_3, s32 *, 8) = sp8;
        }
        var_20 += 1;
        if (var_20 < sp14) {
            goto loop_4;
        }
    }
    if (sp20 == 0) {
        if (var_19 != NULL) {
            var_16 = 0;
            if (func_003C8158(var_19, sp20) == 1) {
                var_16 = ((func_003C7B70(var_19) ^ 1) != 0) ? 0 : 1;
            }
            if (var_16 == 1) {
                temp_18 = var_19 + 0x40;
                var_16_2 = 0;
                if (M2C_FIELD(temp_18, u8 *, 4) != 0) {
                    do {
                        func_003C22D0(sp1C, arg1, temp_30, arg3);
                        var_16_2 += 1;
                    } while (var_16_2 < (u8) M2C_FIELD(temp_18, u8 *, 4));
                }
            }
        }
    }
    func_003C2220(m2c_sp, 2);
}
