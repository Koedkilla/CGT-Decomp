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
M2C_UNK func_003BC678(); /* extern */
M2C_UNK func_004C7374();    /* extern */
extern void *D_00554DC8;
extern void *D_005627C8;
extern s32 D_006270A0;
extern s32 D_006335A0;

void func_00284D98(void *arg0) {
    s32 temp_9;
    void *temp_3;

    func_004C7374(m2c_sp, 0, 0xAC);
    func_004C7374(m2c_sp, 0, 0xAC);
    temp_9 = M2C_FIELD(arg0, s32 *, 0x90);
    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    if (M2C_FIELD(temp_3, s32 (**)(void *, s32, void *, void *, s32 *, s32, void **, s32, s32, s32, s32, s32, s32), 0x154)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x150), D_006270A0, m2c_sp, D_005627C8, &D_006270A0, temp_9, &D_005627C8, M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(arg0, s32 *, 0x88), M2C_FIELD(arg0, s32 *, 0x84), M2C_FIELD(arg0, s32 *, 0x8C), temp_9) >= 0) {
        M2C_FIELD(D_00554DC8, s32 *, 0x74) = 0;
        func_003BC678(D_006335A0, 0x52E08D96, 4, &D_006335A0);
    }
}
