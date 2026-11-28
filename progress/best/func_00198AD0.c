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
s32 func_001EC6B8(); /* extern */
M2C_UNK func_001FE3A8();     /* extern */
M2C_UNK func_001FED58();         /* extern */
void *func_003192A0();                      /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_0055F9D8;

void func_00198AD0(s32 arg0) {
    s16 sp0;
    s128 sp10;
    s32 temp_4_2;
    s32 var_6;
    void *temp_2;
    void *temp_4;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (!(M2C_FIELD(temp_2, f32 *, 0x180) <= 0.0f)) {
        sp0 = -1;
        temp_4 = M2C_FIELD(temp_2, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
            sp10 = M2C_FIELD(temp_4, s128 *, 0x110);
        } else {
            func_00548A68(temp_4, &sp10);
        }
        if (func_001EC6B8(temp_2, m2c_sp, &sp10, 1) != 0) {
            temp_4_2 = M2C_FIELD((D_0055F9D8 + (sp0 * 0x90)), s32 *, 0x7C);
            var_6 = 0;
            if (!(temp_4_2 & 4)) {
                var_6 = (temp_4_2 & 8) == 0;
            }
            if ((var_6 != 0) || ((temp_4_2 >> 2) & 1)) {
                func_001FE3A8(temp_2, m2c_sp, 0);
                return;
            }
            if ((temp_4_2 >> 3) & 1) {
                func_001FED58(temp_2, m2c_sp, var_6);
            }
        }
    }
}
