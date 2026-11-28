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
u8 func_003C89F8();                         /* extern */
s32 func_004C6338();                  /* extern */
M2C_UNK func_004C71CC();         /* extern */
extern s32 D_00563EB0;

void func_003D5208(void *arg0, void **arg1, u16 *arg2) {
    s32 sp100;
    s32 sp104;
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_5;

    temp_2 = *arg1;
    temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
    sp100 = temp_3;
    temp_2_2 = temp_2 + 4;
    *arg1 = temp_2_2;
    func_004C71CC(m2c_sp, temp_2_2, sp100);
    *(m2c_sp + temp_3) = 0;
    temp_5 = *arg1 + temp_3;
    *arg1 = temp_5;
    M2C_FIELD(arg0, s32 *, 4) = func_004C6338(m2c_sp, temp_5);
    M2C_FIELD(arg0, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
    temp_4 = *arg1;
    *arg1 = temp_4 + 4;
    if ((u16) *arg2 < 0x2DU) {
        M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(temp_4, u8 *, 4);
        *arg1 += 1;
    } else {
        sp104 = M2C_UNALIGNED32(M2C_FIELD(temp_4, u8 *, 4));
        *arg1 = temp_4 + 8;
        M2C_FIELD(arg0, u8 *, 8) = func_003C89F8(D_00563EB0, sp104);
    }
    if ((u16) *arg2 >= 0x34U) {
        M2C_FIELD(arg0, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
        *arg1 += 4;
    }
}
