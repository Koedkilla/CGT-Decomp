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

M2C_UNK func_002A0890();  /* extern */
M2C_UNK func_002A8720();           /* extern */
extern M2C_UNK D_005FC240;
extern M2C_UNK D_005FC9F8;
extern M2C_UNK D_005FCA08;
extern M2C_UNK D_005FCA20;

void func_002A9110(void *arg0) {
    u16 temp_3;

    temp_3 = M2C_FIELD(arg0, u16 *, 0x30);
    if (temp_3 & 0x3000) {
        func_002A0890(7, &D_005FC9F8, arg0 + 0x14);
        M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) | 0x40);
        if (M2C_FIELD(arg0, s32 *, 0x164) == 0) {
            func_002A0890(7, &D_005FCA08);
            M2C_FIELD(arg0, s32 *, 0x12C) = (s32) (M2C_FIELD(arg0, s32 *, 0x12C) | 8);
            M2C_FIELD(&D_005FC240, M2C_UNK (**)(void *, M2C_UNK), 0x10)(arg0, M2C_FIELD(&D_005FC240, M2C_UNK (**)(void *, M2C_UNK), 0x10));
        } else {
            func_002A0890(7, &D_005FCA20);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x164) == 0) {
        M2C_FIELD(arg0, u16 *, 0x30) = (u16) (temp_3 | 0x40);
        M2C_FIELD(&D_005FC240, M2C_UNK (**)(void *, M2C_UNK), 0x10)(arg0, M2C_FIELD(&D_005FC240, M2C_UNK (**)(void *, M2C_UNK), 0x10));
    }
    func_002A8720(&D_005FC240, arg0);
}
