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

M2C_UNK func_001C1E80();     /* extern */

void func_001C1F60(void *arg0, void *arg2) {
    f32 temp_f1;
    s16 var_3;
    s32 var_2;
    u16 temp_3;
    u64 temp_2;
    void *var_6;

    var_6 = arg2;
    temp_3 = M2C_FIELD(arg0, u16 *, 0xF86);
    switch (temp_3) {                               /* irregular */
    case 5:
        func_001C1E80((void *)8);
        return;
    default:
        var_6 = M2C_FIELD(arg0, void **, 0xED0);
        temp_2 = M2C_FIELD(var_6, u64 *, 0);
        var_3 = (temp_2 >> 0x17) & 0xFF & 1;
        var_2 = (temp_2 >> 0x18) & 0xFF & 1;
        if ((temp_2 >> 0x1F) & 0xFF & 1) {
            temp_f1 = M2C_FIELD(var_6, f32 *, 0x34);
            var_3 = 1;
            if (temp_f1 != -1.0f) {
                var_3 = 0;
            }
            var_2 = 1;
            if (temp_f1 != 1.0f) {
                var_2 = 0;
            }
        }
        if (var_2 == 1) {
            M2C_FIELD(arg0, s16 *, 0x1050) = 2;
            M2C_FIELD(arg0, s32 *, 0x12EC) = 7;
        } else if (var_3 == 1) {
            M2C_FIELD(arg0, s16 *, 0x1050) = var_3;
            M2C_FIELD(arg0, s32 *, 0x12EC) = 6;
        }
        /* fallthrough */
    case 4:
        func_001C1E80(arg0, 8, var_6);
        /* fallthrough */
    case 8:
        return;
    }
}
