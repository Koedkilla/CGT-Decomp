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

s32 func_00538D08(M2C_UNK);                         /* extern */
M2C_UNK func_00548A68(void *, s128 *, s32 *, s8, s128 *); /* extern */
extern s8 D_0055F920;

void func_001CB130(void *arg0, void *arg1) {
    s128 sp10;
    s32 *temp_6;
    s32 *var_4;
    s32 temp_2;
    s32 temp_5;
    s32 var_3;
    void *temp_4;

    temp_2 = func_00538D08(0x13);
    var_4 = M2C_FIELD(arg0, s32 **, 0xE54);
    var_3 = temp_2 - 1;
    if (temp_2 != 0) {
        do {
            *var_4 = 0;
            var_3 -= 1;
            var_4 += 4;
        } while (var_3 != -1);
    }
    temp_6 = M2C_FIELD(arg0, s32 **, 0xE54);
    temp_5 = ((M2C_FIELD(arg0, u8 *, 0x11) ^ D_0055F920) == 0) ? 0xE : 5;
    *temp_6 |= 1 << (temp_5 & 0x1F);
    M2C_FIELD(arg0, s32 *, 0xD50) = temp_5;
    M2C_FIELD(arg0, s32 *, 0xD58) = temp_5;
    temp_4 = M2C_FIELD(arg1, void **, 0x2C);
    if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
        sp10 = M2C_FIELD(temp_4, s128 *, 0x110);
    } else {
        func_00548A68(temp_4, &sp10, temp_6, D_0055F920, &sp10);
    }
    M2C_FIELD(arg0, s128 *, 0x850) = sp10;
}
