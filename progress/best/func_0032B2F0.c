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

extern void *D_006368A4;

void func_0032B2F0(void *arg0, void *arg1) {
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_16_6;
    void *temp_5;

    M2C_FIELD(arg1, s128 *, 0x10) = (s128) M2C_FIELD(arg0, s128 *, 0x10);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    if (M2C_FIELD(arg0, void **, 4) == NULL) {
        M2C_FIELD(arg1, void **, 4) = NULL;
        return;
    }
    M2C_FIELD(arg1, void **, 4) = (void *) D_006368A4;
    temp_5 = D_006368A4;
    temp_16 = D_006368A4 + 0x20;
    D_006368A4 += 0x100;
    func_0032B2F0(M2C_FIELD(arg0, void **, 4), temp_5);
    temp_16_2 = temp_16 + 0x20;
    func_0032B2F0(M2C_FIELD(arg0, void **, 4) + 0x20, temp_16);
    temp_16_3 = temp_16_2 + 0x20;
    func_0032B2F0(M2C_FIELD(arg0, void **, 4) + 0x40, temp_16_2);
    temp_16_4 = temp_16_3 + 0x20;
    func_0032B2F0(M2C_FIELD(arg0, void **, 4) + 0x60, temp_16_3);
    temp_16_5 = temp_16_4 + 0x20;
    func_0032B2F0(M2C_FIELD(arg0, void **, 4) + 0x80, temp_16_4);
    temp_16_6 = temp_16_5 + 0x20;
    func_0032B2F0(M2C_FIELD(arg0, void **, 4) + 0xA0, temp_16_5);
    func_0032B2F0(M2C_FIELD(arg0, void **, 4) + 0xC0, temp_16_6);
    func_0032B2F0(M2C_FIELD(arg0, void **, 4) + 0xE0, temp_16_6 + 0x20);
}
