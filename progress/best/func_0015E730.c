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
s32 func_0013E438();                          /* extern */
s32 func_00161D50(); /* extern */
s32 func_00393E90();                  /* extern */
s32 func_00394340();                          /* extern */
u32 func_00394398();                          /* extern */
u32 func_003943C8();                          /* extern */
s32 func_00394460();                 /* extern */
M2C_UNK func_00548A68();              /* extern */

void func_0015E730(void *arg0) {
    s128 sp10;
    s32 temp_2;
    s32 temp_3;
    s32 var_3;
    s32 var_4;
    u32 temp_2_2;
    u32 temp_2_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_4;
    void *temp_4_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x444);
    if (temp_3 == 2) {
        if (M2C_FIELD(arg0, s32 *, 0x1E0) == temp_3) {
            temp_4 = arg0 + 0x330;
            temp_2 = func_00393E90(temp_4, m2c_sp);
            if ((temp_2 == 1) && (func_0013E438(arg0) == 0)) {
                temp_2_2 = func_003943C8(temp_4);
                var_3 = 0;
                if (temp_2_2 > 0xFFDEU) {
                    var_3 = ((temp_2_2 ^ 0xFFFF) == 0) ? 0 : temp_2;
                }
                if (var_3 == 0) {
                    temp_2_3 = func_00394398(temp_4);
                    var_4 = 0;
                    if (temp_2_3 > 0xFFDEU) {
                        var_4 = ((temp_2_3 ^ 0xFFFF) == 0) ? 0 : temp_2;
                    }
                    if (var_4 == 0) {
                        temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
                        if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                            sp10 = M2C_FIELD(temp_4_2, s128 *, 0x110);
                        } else {
                            func_00548A68(temp_4_2, &sp10);
                        }
                        if ((func_00161D50(arg0, &sp10, m2c_sp, 1) == 1) && (func_00394460(temp_4, 0) == 0)) {
                            temp_16 = M2C_FIELD(arg0, void **, 0x4C);
                            temp_16_2 = temp_16 + 0xB0;
                            temp_17 = arg0 + M2C_FIELD(temp_16, s16 *, 0xB0);
                            M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, s32), 4)(temp_17, func_00394340(temp_4));
                        }
                    }
                }
            }
        }
    }
}
