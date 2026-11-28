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


void func_00115F88(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_16;
    s16 temp_16_2;
    s16 temp_17;
    s16 temp_17_2;
    s32 temp_2;
    void *temp_19;
    void *temp_19_2;
    void *temp_19_3;
    void *temp_19_4;

    temp_19 = arg0 + 0x10;
    M2C_FIELD((*(void * *)0x0037FF78), M2C_UNK (**)(), 0xFC)();
    temp_16 = arg1 - M2C_FIELD((*(void * *)0x0037FF78), s32 (**)(M2C_UNK), 0xE8)(0x20);
    temp_17 = arg2 - M2C_FIELD((*(void * *)0x0037FF78), s32 (**)(M2C_UNK), 0xE4)(0x20);
    temp_17_2 = (temp_17 <= -1) ? 0 : temp_17;
    M2C_FIELD(temp_19, s16 *, 0xE) = temp_17_2;
    temp_16_2 = (temp_16 <= -1) ? 0 : temp_16;
    temp_19_2 = arg0 + 0x40;
    M2C_FIELD(arg0, s16 *, 0x3C) = temp_16_2;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (temp_17_2 + M2C_FIELD(temp_19, s32 *, 4));
    M2C_FIELD(temp_19_2, s16 *, 0xC) = temp_16_2;
    M2C_FIELD(temp_19_2, s16 *, 0xE) = temp_17_2;
    temp_19_3 = arg0 + 0x50;
    M2C_FIELD(temp_19_3, s16 *, 0xC) = temp_16_2;
    M2C_FIELD(temp_19_3, s32 *, 4) = (s32) (temp_17_2 + M2C_FIELD(temp_19_2, s32 *, 4));
    temp_19_4 = arg0 + 0x70;
    temp_2 = M2C_FIELD(arg0, s32 *, 0x50) + (temp_16_2 & 0xFFFF);
    M2C_FIELD(arg0, s32 *, 0x70) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x60) = temp_2;
    M2C_FIELD(temp_19_4, s16 *, 0xE) = temp_17_2;
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) M2C_FIELD(arg0, s32 *, 0x70);
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) ((u16) M2C_FIELD(temp_19_4, s16 *, 0xE) + M2C_FIELD(temp_19_4, s32 *, 4));
}
