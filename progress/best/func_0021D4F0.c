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
M2C_UNK func_00178D80(); /* extern */
s32 func_00181698();                         /* extern */
s32 func_001818B0();                                /* extern */
M2C_UNK func_001C6B98();    /* extern */
M2C_UNK func_0022BD40(); /* extern */
s32 func_0028DD88();                             /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;

void func_0021D4F0(void *arg0, void *arg1) {
    void *sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s128 sp30;
    s128 sp40;
    f32 temp_f20;
    s32 var_2;
    void *temp_4;
    void *temp_4_2;

    if (D_00551AC8 != NULL) {
        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0x92, m2c_sp);
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x180) + 1.0f;
    if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
        sp30 = M2C_FIELD(temp_4, s128 *, 0x110);
    } else {
        func_00548A68(temp_4, &sp30);
    }
    if ((M2C_FIELD(arg0, f32 *, 0x180) != 0.0f) && (!(M2C_FIELD(arg0, s32 *, 8) & 0x400) || ((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) >= (u32) M2C_FIELD(arg0, u32 *, 0x3C)))) {
        if (func_00181698(&D_0055F988) == 1) {
            M2C_FIELD(&sp10, void **, 0) = (void *)0x20;
            sp14 = M2C_FIELD(arg0, s32 *, 4);
            var_2 = 0xFFFFFFFF;
            if (arg1 != NULL) {
                var_2 = M2C_FIELD(arg1, s32 *, 4);
            }
            sp18 = var_2;
            sp1C = func_0028DD88(temp_f20 * 100.0f);
            M2C_FIELD(&sp10, s32 *, 0x18) = 2;
            func_00178D80(2, &sp10, 0, 0);
            if (func_001818B0() == 0) {
                goto block_12;
            }
        } else {
block_12:
            sp10 = arg1;
            M2C_FIELD(&sp10, s32 *, 4) = 1;
            M2C_FIELD(&sp10, f32 *, 8) = 1.0f;
            sp1C = 0;
            func_0022BD40(arg0, arg1, 1, &sp10, temp_f20);
        }
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
    if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
        sp40 = M2C_FIELD(temp_4_2, s128 *, 0x110);
    } else {
        func_00548A68(temp_4_2, &sp40);
    }
    func_001C6B98(&sp40, 6, 1);
}
