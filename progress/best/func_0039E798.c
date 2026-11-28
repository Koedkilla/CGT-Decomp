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

M2C_UNK func_0039E8F0(void *);                      /* extern */
M2C_UNK func_0039EC50(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK32, M2C_UNK32); /* extern */
M2C_UNK func_003A4B30();                            /* extern */
extern M2C_UNK D_00652FD0;
extern s128 D_007F3FC0;

void func_0039E798(void *arg0, void *arg1) {
    M2C_UNK32 temp_f20;

    func_003A4B30();
    M2C_FIELD(arg0, f32 *, 0x2EC) = (f32) M2C_FIELD(arg1, f32 *, 0x50);
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg0, f32 *, 0x2F0) = (f32) M2C_FIELD(arg1, f32 *, 0x54);
    M2C_FIELD(arg0, s128 *, 0x190) = (s128) D_007F3FC0;
    M2C_FIELD(arg0, s128 *, 0x1A0) = (s128) D_007F3FC0;
    M2C_FIELD(arg0, s128 *, 0x280) = (s128) D_007F3FC0;
    M2C_FIELD(arg0, s128 *, 0x290) = (s128) D_007F3FC0;
    func_0039E8F0(arg0);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x2A4) = 0;
    temp_f20 = M2C_FIELD(arg0, M2C_UNK32 *, 0x2A4);
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x320) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x300) = 0;
    M2C_FIELD(arg0, f32 *, 0x2F4) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x2DC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x2E0) = 1.0f;
    func_0039EC50(arg0, 0, 0x3F000000, 0x3DCCCCCD, 0x40000000, 0x3F800000, 0x3F800000, 0x3E99999A, temp_f20, temp_f20);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x2A0) = temp_f20;
    M2C_FIELD(arg0, s128 *, 0x260) = (s128) M2C_FIELD(arg0, s128 *, 0);
    M2C_FIELD(arg0, s32 *, 0x324) = 0;
    M2C_FIELD(arg0, s32 *, 0x328) = 0;
    M2C_FIELD(arg0, s32 *, 0x334) = 0;
    M2C_FIELD(arg0, s32 *, 0x338) = 0;
    M2C_FIELD(arg0, s32 *, 0x330) = 0;
    M2C_FIELD(arg0, void **, 0x33C) = (void *) M2C_FIELD(&D_00652FD0, void **, 0x28);
    M2C_FIELD(&D_00652FD0, void **, 0x28) = arg0;
}
