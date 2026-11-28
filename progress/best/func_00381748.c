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
M2C_UNK func_00385548(); /* extern */
s32 func_0042BFA8(); /* extern */
M2C_UNK func_004C5DA0(); /* extern */
s32 func_004C76FC();                  /* extern */
u32 func_004C7960();          /* extern */
M2C_UNK func_004C7E28();            /* extern */
extern void *D_005627C8;
extern M2C_UNK D_006073E8;
extern s32 D_006521E0;
extern M2C_UNK func_003819E8;

void func_00381748(void *arg1, void *arg2) {
    M2C_UNK sp10;
    s32 *temp_3_2;
    s32 *temp_6;
    s32 *temp_7;
    s32 *var_3;
    s32 temp_16;
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_2_2;
    s32 var_4;
    u32 var_4_2;
    u32 var_5;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *var_2;

    temp_18 = (func_004C7960(M2C_FIELD(arg1, s32 *, 8)) < 0x100U) ? 0 : 1;
    temp_3 = M2C_FIELD(arg2, void **, 0x30);
    temp_18_2 = (func_004C76FC(M2C_FIELD(arg1, s32 *, 8), &D_006073E8) == 0) ? 1 : temp_18;
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK, void *), 0x13C)(arg2 + M2C_FIELD(temp_3, s16 *, 0x138), 0, arg1);
    temp_7 = arg2 + 0x274;
    if (temp_2 != NULL) {
        if (temp_18_2 == 0) {
            temp_3_2 = M2C_FIELD(temp_2, s32 **, 0x20);
            *temp_3_2 |= 0x40;
            M2C_FIELD(arg2, s32 *, 0x22FC) = 0xBB8;
            func_004C5DA0(&sp10, M2C_FIELD(arg1, s32 *, 8), temp_3_2, (s32 *)6);
            func_00385548(D_006521E0, temp_2, &sp10, 1, 0x80FFFFFF);
        }
    } else {
        temp_6 = M2C_FIELD(arg1, s32 **, 0);
        var_3 = temp_7;
        var_4 = 0;
loop_5:
        var_3 += 0x208;
        if (*var_3 != temp_6) {
            var_4 += 0x208;
            if ((u32) var_3 >= (u32) (arg2 + 0x22F4)) {
                var_2 = NULL;
            } else {
                goto loop_5;
            }
        } else {
            var_2 = arg2 + (var_4 + 0x274);
        }
        if (var_2 == NULL) {
            var_5 = 0x1A;
            var_4_2 = 0;
            if (M2C_FIELD(arg2, s32 *, 0x274) == 0) {
                var_5 = 0;
            } else {
loop_15:
                var_4_2 += 1;
                if (var_4_2 < 0x10U) {
                    if (*(s32 *)((var_4_2 * 0x208) + temp_7) == 0) {
                        var_5 = var_4_2;
                    } else {
                        goto loop_15;
                    }
                }
            }
            if (var_5 < 0x10U) {
                temp_16 = var_5 * 0x208;
                M2C_FIELD((arg2 + temp_16), s32 *, 0x478) = 1;
                *(temp_7 + temp_16) = M2C_FIELD(arg1, s32 **, 0);
                func_004C7E28(temp_16 + arg2 + 0x378, M2C_FIELD(arg1, s32 *, 8), func_004C7960(M2C_FIELD(arg1, s32 *, 8), var_5, temp_6, temp_7));
                temp_2_2 = func_0042BFA8(M2C_FIELD(arg2, s32 *, 0x34), M2C_FIELD(arg1, s32 **, 0), 1, 0, &func_003819E8, arg2);
                if (temp_2_2 != 0) {
                    if ((temp_2_2 < 5) && (temp_2_2 >= 0)) {
                        temp_2_3 = M2C_FIELD(D_005627C8, void **, 0x214);
                        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x274)(D_005627C8 + M2C_FIELD(temp_2_3, s16 *, 0x270), 2, 0x80003000, 0, 0, D_005627C8);
                    }
                }
            } else {
                temp_2_4 = M2C_FIELD(D_005627C8, void **, 0x214);
                M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x274)(D_005627C8 + M2C_FIELD(temp_2_4, s16 *, 0x270), -1, 0x80003015, 0, 0, D_005627C8);
            }
        } else if (temp_18_2 == 0) {
            func_004C5DA0(m2c_sp, M2C_FIELD(arg1, s32 *, 8), temp_6, temp_7);
            func_00385548(D_006521E0, temp_2, m2c_sp, 1, 0x80FFFFFF);
            M2C_FIELD(arg2, s32 *, 0x22FC) = 0xBB8;
        }
    }
}
