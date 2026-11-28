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
M2C_UNK func_00178D80(); /* extern */
s32 func_00181698();                                /* extern */
s32 func_00181880();                                /* extern */
s32 func_001818B0();                                /* extern */
s32 func_001F0D78();                             /* extern */
M2C_UNK func_0026C0F8();   /* extern */
M2C_UNK func_0026C150(); /* extern */
s32 func_003192F8();           /* extern */
s32 func_00320F50();                    /* extern */
M2C_UNK func_004C5DA0(); /* extern */
extern s32 D_005520AC;
extern s32 D_00552E58;
extern u8 D_0055F920;
extern void *D_0055F9CC;
extern M2C_UNK D_005F69C8;

void func_001F1230(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp20;
    M2C_UNK var_4;
    M2C_UNK var_5;
    s32 temp_2;
    s32 var_17;
    void *temp_2_2;
    void *temp_3;

    if (func_00181698() != 0) {
        if (arg2 == 0) {
            if (func_00181880() != 0) {
                func_00178D80(3, m2c_sp, 0, 0, 0x26, M2C_FIELD(arg0, s32 *, 4), arg1, 1);
                goto block_5;
            }
            if (func_001818B0() == 0) {
block_5:
                goto block_6;
            }
        } else {
            goto block_7;
        }
    } else {
block_6:
block_7:
        temp_2 = func_003192F8(D_0055F9C0, arg1, D_0055F920, 1);
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        if (temp_2 == 0) {
            if (M2C_FIELD(temp_3, s32 (**)(void *), 0xDC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xD8)) != 0) {
                var_4 = 0xF11507C8;
            } else {
                var_4 = 0x87F15D51;
            }
            func_0026C0F8(var_4, 0xBB8, 0);
        } else {
            if (M2C_FIELD(temp_3, s32 (**)(void *), 0xDC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xD8)) != 0) {
                var_17 = func_001F0D78(temp_2);
                var_5 = 0xF11507C8;
            } else {
                var_17 = func_001F0D78(temp_2);
                var_5 = 0x87F15D51;
            }
            func_004C5DA0(&sp20, &D_005F69C8, var_17, func_00320F50(D_005520AC, var_5));
            func_0026C150(&sp20, 0xBB8, 0);
        }
        temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0xF0), D_00552E58, 0x804, 0, D_0055F9CC);
    }
}
