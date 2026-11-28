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
M2C_UNK func_0012DAB0();             /* extern */
M2C_UNK func_002EC2D0();              /* extern */
M2C_UNK func_00548A68();              /* extern */

void func_0012F9D0(void *arg0) {
    s128 sp0;
    s128 sp10;
    s32 var_4;
    void *temp_2;
    void *temp_4;
    void *temp_4_2;

    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
        sp0 = M2C_FIELD(temp_4, s128 *, 0x120);
    } else {
        func_002EC2D0(temp_4, m2c_sp);
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, s128 *, 0xB0) = sp0;
    if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
        sp10 = M2C_FIELD(temp_4_2, s128 *, 0x110);
    } else {
        func_00548A68(temp_4_2, &sp10);
    }
    M2C_FIELD(arg0, s128 *, 0xA0) = sp10;
    M2C_FIELD(arg0, s128 *, 0x90) = sp10;
    temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0xB4);
    var_4 = 0;
    if (temp_2 != NULL) {
        var_4 = M2C_FIELD(temp_2, s32 *, 0xC) == 2;
    }
    if (var_4 != 0) {
        func_0012DAB0(arg0, 0);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xE4) = 1;
}
