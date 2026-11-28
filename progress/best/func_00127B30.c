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
M2C_UNK func_001802A8();                 /* extern */
s32 func_00371C10();              /* extern */
s32 func_004C7960();                          /* extern */
M2C_UNK func_004C9058(); /* extern */
extern u8 D_005623E8;
extern void *D_005627C8;
extern M2C_UNK D_005EBD18;

void func_00127B30(s32 arg1) {
    void *temp_3;
    void *temp_4;

    temp_4 = M2C_FIELD(D_005627C8, void **, 0xB8);
    if ((((s64) (M2C_FIELD(temp_4, s64 *, 0x238) << 0x1F) >> 0x20) & 1) == 1) {
        func_004C9058(m2c_sp, &D_005EBD18, func_00371C10(temp_4, D_005623E8, D_005627C8), arg1);
    } else {
        temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        func_004C9058(m2c_sp, &D_005EBD18, M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK, void *), 0xCC)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0xC8), 0, D_005627C8), arg1);
    }
    func_001802A8(m2c_sp, func_004C7960(m2c_sp) + 1);
}
