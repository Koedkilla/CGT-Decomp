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

M2C_UNK func_00394BC8(void *);                      /* extern */

void func_00394760(void *arg0, s128 *arg1, s32 arg2, s32 arg3) {
    s32 temp_3;
    u16 *temp_4;
    u16 var_17;

    var_17 = arg2 & 0xFFFF;
    if ((M2C_FIELD(arg0, u16 *, 0x100) ^ 0xFFFF) == 0) {
        if (var_17 == 0xFFFF) {
            var_17 = M2C_FIELD(arg0, u16 *, 0xD4);
        }
        if (var_17 < (u16) M2C_FIELD(arg0, u16 *, 0xD4)) {
            M2C_FIELD(arg0, u16 *, 0xD4) = var_17;
        }
        temp_3 = var_17 + 1;
        if (arg3 == 0) {
            var_17 = (temp_3 < (s32) M2C_FIELD(arg0, u16 *, 0xD6)) ? (temp_3 & 0xFFFF) : var_17;
        }
        func_00394BC8(arg0);
        temp_4 = (var_17 * 2) + M2C_FIELD(arg0, s32 *, 0xD0);
        M2C_FIELD(arg0, u16 *, 0x104) = (u16) *temp_4;
        M2C_FIELD(arg0, u16 *, 0x100) = (u16) M2C_FIELD(arg0, u16 *, 0xD6);
        M2C_FIELD(arg0, s128 *, 0xF0) = (s128) M2C_FIELD(arg0, s128 *, 0x20);
        M2C_FIELD(arg0, u16 *, 0x106) = (u16) M2C_FIELD(arg0, u16 *, 0xD4);
        M2C_FIELD(arg0, u16 *, 0x102) = var_17;
        M2C_FIELD(arg0, u16 *, 0xD6) = (u16) (var_17 + 1);
        M2C_FIELD(arg0, s128 *, 0x20) = (s128) *arg1;
        *temp_4 = 0xFFFF;
    }
}
