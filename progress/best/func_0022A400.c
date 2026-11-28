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

M2C_UNK func_001F8018();                         /* extern */
M2C_UNK func_002F20E0();                         /* extern */

void func_0022A400(void *arg0) {
    s32 temp_4_2;
    u32 var_16;
    u8 temp_17;
    void *temp_4;

    func_002F20E0(M2C_FIELD(arg0, s32 *, 0x2C));
    temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78);
    if ((M2C_FIELD(M2C_FIELD(temp_4, void **, 0x44), s32 *, 0x24) ^ 1) == 0) {
        temp_17 = M2C_FIELD(temp_4, u8 *, 0x40);
        if (M2C_FIELD(arg0, s32 *, 0x7D8) != 0) {
            var_16 = 0;
            if (temp_17 != 0) {
loop_4:
                temp_4_2 = *(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0x7D8));
                var_16 += 1;
                if (temp_4_2 != 0) {
                    func_001F8018(temp_4_2);
                }
                if (var_16 < temp_17) {
                    goto loop_4;
                }
            }
        }
    }
}
