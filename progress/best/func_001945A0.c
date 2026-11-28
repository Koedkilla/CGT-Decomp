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
M2C_UNK func_001FB218();                      /* extern */
M2C_UNK func_001FBE30();                 /* extern */
M2C_UNK func_002E27A8(); /* extern */
void *func_003192A0();                      /* extern */
s32 func_0035A738();                   /* extern */
extern s32 D_00554444;
extern void *D_0055F980;
extern s32 D_0055F990;
extern void *D_0055F9CC;

void func_001945A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_17;
    s32 temp_6;
    s32 var_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_17 = arg1 & 0xFFFF;
    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if ((temp_2 != NULL) && ((temp_6 = M2C_FIELD(temp_2, s32 *, 0x40), temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978), (M2C_FIELD(temp_3, s32 (**)(void *, void *, s32, s32), 0x1F4)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x1F0), m2c_sp, temp_6, temp_6) != 1)) || (M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1))) {
        temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, s32, s32, s32, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0xE8), arg2, temp_17, arg3, M2C_FIELD(temp_2, s32 *, 0x40), -1, 0, D_0055F9CC, 0, 0x3F800000);
        if (M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1) {
            func_002E27A8(9, temp_2, temp_17, 0);
        }
        if (M2C_FIELD(temp_2, s32 *, 0) == 1) {
            func_001FB218(temp_2);
            var_2 = func_0035A738(D_0055F990, arg2, temp_17);
            if (var_2 == 0) {
                var_2 = D_00554444;
            }
            func_001FBE30(temp_2, var_2);
        }
    }
}
