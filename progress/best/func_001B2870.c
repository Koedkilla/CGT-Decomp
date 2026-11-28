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

s32 func_001B3038();                        /* extern */
M2C_UNK func_001B3068();        /* extern */
M2C_UNK func_001FB218();                       /* extern */
M2C_UNK func_001FBE30();                  /* extern */
M2C_UNK func_002E27A8(); /* extern */
s32 *func_003192A0();                       /* extern */
s32 func_0035A738();                   /* extern */
M2C_UNK func_004C6458();                     /* extern */
extern s32 D_00554444;
extern void *D_0055F980;
extern s32 D_0055F990;
extern M2C_UNK D_008336C0;

void func_001B2870(s32 arg0, void *arg1) {
    s32 *var_18;
    s32 temp_5;
    s32 var_2;
    s32 var_5;
    s8 temp_16;

    if (arg1 == NULL) {
        func_001B3068(0, NULL);
        return;
    }
    temp_5 = M2C_FIELD(arg1, s32 *, 0xC);
    var_18 = NULL;
    if (temp_5 != -2) {
        var_18 = func_003192A0(D_0055F9C0, temp_5);
        if (var_18 == NULL) {
            func_001B3068(arg0, arg1, 0);
        }
    }
    if (M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1) {
        func_002E27A8(9, var_18, M2C_FIELD(arg1, u16 *, 0x24), 0);
    }
    if (var_18 != NULL) {
        if (*var_18 == 1) {
            func_001FB218(var_18);
            temp_16 = M2C_FIELD(arg1, s8 *, 0x26);
            if (temp_16 == -2) {
                var_5 = func_001B3038(arg0, M2C_FIELD(arg1, s32 *, 0xC));
            } else {
                func_004C6458(0x77);
                var_5 = *(s32 *)((temp_16 * 4) + &D_008336C0);
            }
            var_2 = func_0035A738(D_0055F990, var_5, M2C_FIELD(arg1, u16 *, 0x24));
            if (var_2 == 0) {
                var_2 = D_00554444;
            }
            func_001FBE30(var_18, var_2);
        }
    }
    M2C_FIELD(arg1, s32 *, 0x28) = 2;
}
