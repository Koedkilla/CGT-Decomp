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
s32 func_003C1C00();                    /* extern */
M2C_UNK func_003D7790();                 /* extern */
M2C_UNK func_004C5DA0();      /* extern */
M2C_UNK func_004C7848();                 /* extern */
extern void *D_005627C8;
extern M2C_UNK D_005F8590;

void func_0024A7A8(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_2;
    s32 temp_3;
    void *temp_3_2;
    void *temp_7;

    temp_2 = func_003C1C00(arg0 + 0x24, 0x58E1F86D);
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x74) = arg3;
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) *arg2;
    if (M2C_FIELD(arg0, void **, 0xA0) == NULL) {
        M2C_FIELD(arg0, void **, 0xA0) = (void *) M2C_FIELD(D_005627C8, void **, 0xB8);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = arg5;
    temp_3 = ((s64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s64 *, 0x238) << 0x1F) >> 0x20) & 1;
    if (temp_3 == 1) {
        if (arg5 == 2) {
            M2C_FIELD(arg0, s32 *, 0x90) = 0;
        } else if (arg5 == 3) {
            M2C_FIELD(arg0, s32 *, 0x90) = temp_3;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x9C) == NULL) {
        M2C_FIELD(arg0, void **, 0x9C) = (void *) M2C_FIELD(D_005627C8, void **, 0xB0);
    }
    temp_7 = M2C_FIELD(arg0, void **, 0x9C);
    temp_3_2 = M2C_FIELD(temp_7, void **, 0x30);
    M2C_FIELD(arg0, s32 *, 0x94) = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, void *, void *), 0x13C)(temp_7 + M2C_FIELD(temp_3_2, s16 *, 0x138), arg1, arg0 + 0x70, temp_7);
    func_004C7848(arg0 + 0x78, arg4);
    func_004C5DA0(m2c_sp, &D_005F8590, arg4);
    func_003D7790(temp_2, m2c_sp);
}
