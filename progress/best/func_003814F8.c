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

s32 func_0042BFA8(); /* extern */
M2C_UNK func_004C7374(); /* extern */
s32 func_004C7960();         /* extern */
M2C_UNK func_004C7E28();         /* extern */
extern void *D_005627C8;
extern M2C_UNK func_003819E8;

void func_003814F8(s32 *arg1, void *arg2) {
    s32 *temp_3_2;
    s32 *temp_7;
    s32 *var_3;
    s32 temp_16;
    s32 temp_2_2;
    s32 temp_6;
    s32 var_4_2;
    u32 var_4_3;
    u32 var_5_2;
    void *temp_17;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *var_16;
    void *var_17;
    void *var_4;
    void *var_5;

    temp_3 = M2C_FIELD(arg2, void **, 0x30);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK, s32 *), 0x13C)(arg2 + M2C_FIELD(temp_3, s16 *, 0x138), 0, arg1);
    if (temp_2 != NULL) {
        temp_3_2 = M2C_FIELD(temp_2, s32 **, 0x20);
        var_17 = temp_2 + 0x24;
        var_16 = arg1 + 8;
        *temp_3_2 |= 0x10;
        M2C_FIELD(arg2, s32 *, 0x22F4) = 0xBB8;
        func_004C7374(var_17, 0, 0x100, 0xBB8, temp_3_2, 4);
        var_4 = var_16;
        goto block_10;
    }
    temp_7 = arg2 + 0x274;
    temp_6 = *arg1;
    var_3 = temp_7;
    var_4_2 = 0;
loop_4:
    var_3 += 0x208;
    if (*var_3 != temp_6) {
        var_4_2 += 0x208;
        if ((u32) var_3 >= (u32) (arg2 + 0x22F4)) {
            var_5 = NULL;
        } else {
            goto loop_4;
        }
    } else {
        var_5 = arg2 + (var_4_2 + 0x274);
    }
    if (var_5 != NULL) {
        if (M2C_FIELD(var_5, s32 *, 0x204) == 1) {
            var_16 = arg1 + 8;
            var_17 = var_5 + 4;
            var_4 = var_16;
            M2C_FIELD(var_5, s32 *, 0x204) = 0;
block_10:
            func_004C7E28(var_17, var_16, func_004C7960(var_4) - 4);
        }
    } else {
        var_5_2 = 0x1A;
        var_4_3 = 0;
        if (M2C_FIELD(arg2, s32 *, 0x274) == 0) {
            var_5_2 = 0;
        } else {
loop_13:
            var_4_3 += 1;
            if (var_4_3 < 0x10U) {
                if (*(s32 *)((var_4_3 * 0x208) + temp_7) == 0) {
                    var_5_2 = var_4_3;
                } else {
                    goto loop_13;
                }
            }
        }
        if (var_5_2 < 0x10U) {
            temp_17 = arg1 + 8;
            temp_16 = var_5_2 * 0x208;
            M2C_FIELD((arg2 + temp_16), s32 *, 0x478) = 0;
            *(temp_7 + temp_16) = *arg1;
            func_004C7E28(temp_16 + arg2 + 0x278, temp_17, func_004C7960(temp_17, var_5_2, temp_6, temp_7) - 4);
            temp_2_2 = func_0042BFA8(M2C_FIELD(arg2, s32 *, 0x34), *arg1, 1, 0, &func_003819E8, arg2);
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
    }
}
