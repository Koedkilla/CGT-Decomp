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
M2C_UNK func_0022E610();  /* extern */
void *func_003192A0();                      /* extern */
M2C_UNK func_004C27A0();   /* extern */
M2C_UNK func_00548A68();              /* extern */

void func_001A50D0(s32 arg0, s32 arg1) {
    s128 sp10;
    M2C_UNK sp20;
    void *temp_18;
    void *temp_19;
    void *temp_4;
    void *temp_4_2;

    temp_18 = func_003192A0(D_0055F9C0, arg0);
    temp_19 = func_003192A0(D_0055F9C0, arg1);
    if ((temp_18 != NULL) && (temp_19 != NULL)) {
        temp_4 = M2C_FIELD(temp_18, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

        } else {
            func_00548A68(temp_4, m2c_sp);
        }
        temp_4_2 = M2C_FIELD(temp_19, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
            sp10 = M2C_FIELD(temp_4_2, s128 *, 0x110);
        } else {
            func_00548A68(temp_4_2, &sp10);
        }
        func_004C27A0(&sp10, m2c_sp, &sp20);
        func_0022E610(temp_18, &sp20, 0);
        func_004C27A0(m2c_sp, &sp10, &sp20);
        func_0022E610(temp_19, &sp20, 0);
    }
}
