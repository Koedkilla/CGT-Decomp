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
M2C_UNK func_004C7848();                      /* extern */
M2C_UNK func_004CC4F8();                      /* extern */
extern void *D_00567668;

void func_0040F820(void *arg0) {
    s32 temp_5;
    s32 var_3;
    void *var_2;

    func_004C7848(m2c_sp);
    func_004CC4F8(m2c_sp);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x14);
    if (!(temp_5 & 0x181)) {
        var_2 = D_00567668;
        if (var_2 != NULL) {
            var_3 = M2C_FIELD(var_2, s32 *, 4);
            if (var_3 != 0) {
loop_6:
                var_2 += 8;
                if (var_3 == M2C_FIELD(arg0, s32 *, 8)) {
                    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_5 | 8);
                } else {
                    var_3 = M2C_FIELD(var_2, s32 *, 4);
                    if (var_3 != 0) {
                        goto loop_6;
                    }
                }
            }
        }
    }
}
