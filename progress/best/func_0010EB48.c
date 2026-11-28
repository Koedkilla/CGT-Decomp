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

M2C_UNK func_0010EED8();         /* extern */
M2C_UNK func_0010F000();         /* extern */

void func_0010EB48(void *arg0) {
    s32 temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xF0);
    temp_2 = M2C_FIELD(arg0, void **, 0xA84);
    temp_16 = temp_6 - temp_2;
    if (temp_2 == (void *)-1) {
        M2C_FIELD(arg0, void **, 0xA84) = temp_6;
        func_0010EED8(temp_6, (void *)8);
        return;
    }
    if (temp_16 > 0) {
        func_0010F000(arg0, temp_16, temp_6);
        temp_2_2 = M2C_FIELD(arg0, void **, 0xF0);
        M2C_FIELD(arg0, void **, 0xA84) = temp_2_2;
        func_0010EED8(arg0, temp_2_2 - (temp_16 - 8), temp_16);
        return;
    }
    if (temp_16 < 0) {
        func_0010F000(arg0, temp_16, temp_6);
        temp_2_3 = M2C_FIELD(arg0, void **, 0xF0);
        M2C_FIELD(arg0, void **, 0xA84) = temp_2_3;
        func_0010EED8(arg0, temp_2_3, -temp_16);
    }
}
