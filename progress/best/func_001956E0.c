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
void *func_0014EE88();                /* extern */
void *func_003192A0();                      /* extern */
s32 func_00348718();             /* extern */
M2C_UNK func_00548A68();              /* extern */
extern M2C_UNK D_00627098;

s32 func_001956E0(s32 arg0, f32 fparg0) {
    s128 sp10;
    u16 temp_18;
    u32 var_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_4_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_4 = M2C_FIELD(temp_2, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

        } else {
            func_00548A68(temp_4, m2c_sp);
        }
        temp_18 = M2C_FIELD(&D_00627098, u16 *, 0x10);
        var_17 = 0;
        if (temp_18 != 0) {
loop_7:
            temp_2_2 = M2C_FIELD(func_0014EE88(&D_00627098, var_17), void **, 0x3E0);
            if (temp_2_2 != NULL) {
                temp_4_2 = M2C_FIELD(temp_2_2, void **, 0x2C);
                if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                    sp10 = M2C_FIELD(temp_4_2, s128 *, 0x110);
                } else {
                    func_00548A68(temp_4_2, &sp10);
                }
                if (func_00348718(&sp10, m2c_sp, fparg0) != 1) {
                    goto block_12;
                }
                return 1;
            }
block_12:
            var_17 = (var_17 + 1) & 0xFFFF;
            if (var_17 >= temp_18) {
                goto block_13;
            }
            goto loop_7;
        }
        goto block_13;
    }
block_13:
    return 0;
}
