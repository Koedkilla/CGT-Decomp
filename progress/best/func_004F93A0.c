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
s32 func_00296B10();       /* extern */
M2C_UNK func_00298D68();                         /* extern */
M2C_UNK func_002A0890();          /* extern */
M2C_UNK func_004C7374();      /* extern */
s32 func_004F8F20(); /* extern */
extern s32 D_0057E128;
extern M2C_UNK D_0061CAE0;

s32 func_004F93A0(void *arg1) {
    u8 sp78;
    M2C_UNK sp79;
    M2C_UNK sp80;
    s8 sp280;
    s8 sp281;
    s32 sp284;
    M2C_UNK *var_4;
    s32 temp_11;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_16;
    u8 temp_5;

    temp_2 = func_00296B10(0x11, 3, 0);
    if (temp_2 < 0) {
        func_002A0890(7, &D_0061CAE0);
        return -1;
    }
    func_004C7374(&sp280, 0, 0x10);
    sp280 = 0x10;
    temp_2_2 = D_0057E128 + 1;
    sp284 = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0));
    sp281 = 2;
    D_0057E128 = temp_2_2;
    var_16 = func_004F8F20(temp_2, m2c_sp, 4, &sp280, 0, 0, 0, temp_2_2);
    if (var_16 >= 0) {
        if (sp78 != 0) {
            var_4 = &sp79 + ((sp78 - 1) | 7);
        } else {
            var_4 = &sp80;
        }
        temp_5 = M2C_FIELD(var_4, u8 *, 1);
        if (M2C_UNALIGNED32(M2C_FIELD(&sp78, M2C_UNK *, 4)) == sp284) {
            var_16 = -1;
            if ((temp_5 == 0x12) && ((M2C_FIELD(m2c_sp, s64 *, 8) & 0x402) == 0x400)) {
                if (M2C_FIELD(var_4, u8 *, 4) != 6) {

                } else {
                    goto block_12;
                }
            }
        } else {
block_12:
            var_16 = -1;
            if (temp_5 == 0x12) {
                temp_11 = D_0057E128 + 1;
                D_0057E128 = temp_11;
                var_16 = func_004F8F20(temp_2, m2c_sp, 2, NULL, 0, 0, 0, temp_11);
            }
        }
    }
    func_00298D68(temp_2);
    return var_16;
}
