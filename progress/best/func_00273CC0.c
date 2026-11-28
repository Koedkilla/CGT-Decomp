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

extern void *D_005627C8;
extern void *D_00563EC8;

void func_00273CC0(void *arg0) {
    u8 temp_4;
    void *var_2;

    temp_4 = M2C_FIELD(arg0, u8 *, 0x40);
    if (temp_4 < (u8) M2C_FIELD(D_00563EC8, u8 *, 0xC)) {
        var_2 = *(s32 *)((temp_4 * 4) + M2C_FIELD(D_00563EC8, s32 *, 8));
    } else {
        var_2 = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(var_2, s32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x60) = 5.0f;
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(D_005627C8, s32 *, 0xB0);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, f32 *, 0x5C) = 5.0f;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
}
