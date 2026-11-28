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
M2C_UNK func_003CE6F8();                      /* extern */
M2C_UNK func_003CFCD8();   /* extern */
M2C_UNK func_004C71CC();         /* extern */

void func_003BBF08(void *arg0, void **arg1, u16 *arg2) {
    u8 sp100;
    u32 sp104;
    s32 sp108;
    u8 sp10C;
    s32 temp_3_2;
    s32 temp_4;
    u32 var_17;
    u8 var_3;
    void *temp_2;
    void *temp_3;
    void *temp_4_2;

    temp_3 = *arg1;
    temp_4 = M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 0));
    sp104 = temp_4;
    *arg1 = temp_3 + 4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x378) = temp_4;
    var_17 = 0;
    if (sp104 != 0) {
loop_2:
        temp_3_2 = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
        sp108 = temp_3_2;
        temp_2 = *arg1 + 4;
        *arg1 = temp_2;
        func_004C71CC(m2c_sp, temp_2, sp108);
        *(m2c_sp + temp_3_2) = 0;
        temp_4_2 = *arg1 + temp_3_2;
        *arg1 = temp_4_2;
        if ((u16) *arg2 >= 0x32U) {
            var_3 = M2C_FIELD(temp_4_2, u8 *, 0);
            *arg1 = temp_4_2 + 1;
            goto block_14;
        }
        sp10C = M2C_UNALIGNED32(M2C_FIELD(temp_4_2, u8 *, 0));
        *arg1 = temp_4_2 + 4;
        sp100 = sp10C;
        if (!(sp10C & 0xFF)) {
            sp100 = 7;
        }
        if (sp100 == 1) {

        }
        var_3 = 2;
        if (sp100 == 2) {
            sp100 = 4;
        }
        if (sp100 == 3) {
block_14:
            sp100 = var_3;
        }
        var_17 += 1;
        func_003CFCD8(M2C_FIELD(arg0, void **, 0x28), m2c_sp, sp100, arg2);
        if (var_17 < sp104) {
            goto loop_2;
        }
    }
    func_003CE6F8(M2C_FIELD(arg0, void **, 0x28));
}
