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

M2C_UNK func_002728F0();                /* extern */
M2C_UNK func_003BC678(); /* extern */
extern void *D_00554DC0;
extern s32 D_005564F4;
extern s32 D_005564FC;
extern s32 D_00556500;
extern void *D_005627C8;
extern s32 D_006335A0;

void func_0018C770(s32 arg0) {
    if (arg0 == 1) {
        D_005564FC = 0x78;
        func_002728F0(D_005564F4, 0x32);
        func_003BC678(D_006335A0, 0x692031E5, 4);
        return;
    }
    func_002728F0(D_005564F4, 0x38);
    D_00556500 = M2C_FIELD(D_00554DC0, s32 *, 0x74);
    func_003BC678(D_006335A0, 0x692031E5, 4, &D_00556500);
    M2C_FIELD(D_005627C8, s32 *, 0x218) = 0;
}
