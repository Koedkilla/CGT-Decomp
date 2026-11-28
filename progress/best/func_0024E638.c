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
M2C_UNK func_0024E398();                    /* extern */
M2C_UNK func_0024E4D8();                    /* extern */
s32 func_0036F110();                        /* extern */
s32 func_0036F170();                        /* extern */
s32 *func_00371E48();               /* extern */
M2C_UNK func_00371E70();                /* extern */
extern s32 D_00552E58;
extern void *D_0055F9CC;
extern void *D_005627C8;

s32 func_0024E638(void *arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_19;
    s32 var_2;
    s32 var_5;
    u32 var_16;
    u8 temp_4;
    void *temp_2;

    var_5 = arg1;
    temp_19 = var_5;
    temp_17 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    if (M2C_FIELD(arg0, u8 *, 8) == 2) {
        *func_00371E48(temp_17, m2c_sp, 0xC) = M2C_FIELD(arg0, s32 *, 0xC);
        func_00371E70(temp_17, 1);
        temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xF0), D_00552E58, 0x914, 0, D_0055F9CC);
        return 0;
    }
    var_16 = 0;
loop_3:
    if (var_16 == 0xFE) {
        var_2 = func_0036F170(temp_17 + 0x238, var_5);
    } else if (var_16 >= 4U) {
        var_2 = 0;
    } else {
        var_2 = (var_16 * 0x8C) + temp_17 + 0x20;
    }
    var_5 = 1;
    if (func_0036F110(temp_19, var_2) != 1) {
        var_16 = (var_16 + 1) & 0xFF;
        if (var_16 < 4U) {
            goto loop_3;
        }
    }
    if (var_16 != 4) {
        temp_4 = M2C_FIELD(arg0, u8 *, 8);
        switch (temp_4) {                           /* irregular */
        case 0:
            func_0024E4D8(var_16, 1);
            return 0;
        case 1:
            func_0024E398(var_16, 1);
            return 0;
        }
    } else {
        return 0x80003000;
    }
}
