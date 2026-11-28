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
M2C_UNK func_0022ED68(); /* extern */
s32 func_004BA480();                    /* extern */
M2C_UNK func_00548A68();              /* extern */

void func_00223AC8(void *arg0) {
    s128 sp30;
    s32 temp_3;
    s32 temp_4;
    s32 var_5;
    void *temp_4_2;

    if (!(M2C_FIELD(arg0, f32 *, 0x7FC) <= 0.0f)) {
        temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
        var_5 = 0;
        if ((temp_3 != 0) && (temp_3 != 1)) {
            if (M2C_FIELD(arg0, s32 *, 0x7EC) != 0) {
                var_5 = 1;
            } else if (M2C_FIELD(arg0, s32 *, 0x7F0) != 0) {
                var_5 = 1;
            }
        } else {
            temp_4 = M2C_FIELD(arg0, s32 *, 0x800);
            if (temp_4 != 0) {
                var_5 = func_004BA480(temp_4, 0);
            }
        }
        if (var_5 == 1) {
            temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
            if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                sp30 = M2C_FIELD(temp_4_2, s128 *, 0x110);
            } else {
                func_00548A68(temp_4_2, &sp30);
            }
            func_0022ED68(arg0, m2c_sp, 0x20, sp30, 0x20, 0x3E8, M2C_FIELD(arg0, f32 *, 0x7FC), arg0, 0);
        }
    }
}
