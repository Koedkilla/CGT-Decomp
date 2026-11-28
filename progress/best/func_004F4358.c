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

s32 func_00299840();                    /* extern */
s32 func_004F1B28(); /* extern */
s32 func_004F1B88(); /* extern */
extern s32 D_0057E04C;
extern s32 D_0057E050;
extern s32 D_0057E054;
extern s32 D_0057E05C;
extern s32 D_0057E060;
extern s32 D_0057E064;
extern s32 D_0057E068;
extern s32 D_0057E06C;
extern s32 D_0057E070;
extern M2C_UNK D_0061C058;
extern M2C_UNK D_0061C070;
extern M2C_UNK D_0061C090;
extern M2C_UNK D_0061C0A8;
extern s32 D_00809E90;
extern s32 D_00809E98;
extern M2C_UNK func_004F3618;

s32 func_004F4358(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;

    D_0057E060 = arg2;
    D_0057E064 = arg3;
    D_0057E06C = arg4;
    D_0057E070 = arg5;
    D_0057E068 = 0;
    D_00809E98 = 0;
    temp_2_2 = func_004F1B28(0, 0xFF, &D_0061C058, &D_0057E06C, &D_0057E070);
    D_0057E04C = temp_2_2;
    if ((temp_2_2 < 0) || (temp_2_3 = func_004F1B28(0, 1, &D_0061C070), D_0057E050 = temp_2_3, (temp_2_3 < 0)) || (temp_2_4 = func_004F1B28(0, 0xA, &D_0061C090), D_0057E054 = temp_2_4, (temp_2_4 < 0))) {
        return -2;
    }
    temp_2_5 = func_00299840(0x10, arg0);
    D_00809E90 = temp_2_5;
    if (temp_2_5 == 0) {
        return -1;
    }
    temp_2 = func_004F1B88(&func_004F3618, temp_2_5, arg0, arg1, 0, &D_0061C0A8);
    D_0057E05C = temp_2;
    return (temp_2 > -1) ? 0 : -3;
}
