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

s32 func_0016AFC8();                     /* extern */
M2C_UNK func_0016C638();                      /* extern */
M2C_UNK func_00193AE0();                 /* extern */
extern M2C_UNK func_003313A0;

void func_00170020(void *arg0) {
    s32 temp_19;
    s32 temp_5;
    void *temp_18;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *var_16;

    temp_19 = arg0 + 0x630;
    temp_18 = arg0 + 0x840;
    var_16 = temp_18;
    temp_4 = temp_19 + ((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0xA0);
    func_00193AE0((M2C_FIELD(&func_003313A0, s32 *, 0x560) == 0) ? (temp_4 + 0x50) : temp_4);
    if ((M2C_FIELD(arg0, s32 *, 0x854) != 0) && (M2C_FIELD(temp_18, s32 *, 8) != temp_18)) {
        do {
            var_16 = M2C_FIELD(var_16, void **, 8);
            if (M2C_FIELD(var_16, s32 *, 0) != 0) {
                temp_4_2 = M2C_FIELD(var_16, void **, 0x10);
                if ((M2C_FIELD(temp_4_2, s32 *, 0xA8) != 0) && (M2C_FIELD(temp_4_2, s32 *, 0xA4) != 0) && ((func_0016C638(temp_4_2), (func_0016AFC8(M2C_FIELD(var_16, void **, 0x10), M2C_FIELD(&func_003313A0, s32 *, 0x3CC)) != 0)) || (temp_3 = M2C_FIELD(M2C_FIELD(var_16, void **, 0x10), void **, 0x4C), (M2C_FIELD(temp_3, s32 *, 0x6C) != 0)) || (M2C_FIELD(temp_3, s32 *, 0x70) != 0))) {
                    temp_5 = (M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0xA0;
                    temp_4_3 = temp_5 + temp_19;
                    func_00193AE0((M2C_FIELD(&func_003313A0, s32 *, 0x560) == 0) ? (temp_4_3 + 0x50) : temp_4_3, temp_5);
                }
            }
        } while (M2C_FIELD(var_16, s32 *, 8) != temp_18);
    }
    func_00193AE0(arg0 + (((M2C_FIELD(arg0, s32 *, 0x4EC) ^ 1) * 0x50) + 0x770));
}
