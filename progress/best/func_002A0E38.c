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

M2C_UNK func_004D5300();                 /* extern */
M2C_UNK func_004D5320();                         /* extern */
extern s32 D_0055CE98;

void func_002A0E38(void *arg0) {
    void *temp_2;
    void *temp_3;
    void *temp_5;

    func_004D5320(D_0055CE98);
    temp_3 = M2C_FIELD(arg0, void **, 0xD8);
    if (temp_3 == NULL) {
        goto block_7;
    }
    if (M2C_FIELD(temp_3, s32 *, 0x1C) == 0) {
block_7:
        M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) | 0x800);
    } else {
        M2C_FIELD(temp_3, s32 *, 0x1C) = 0;
        temp_2 = M2C_FIELD(arg0, void **, 0xD8);
        M2C_FIELD(temp_2, s32 *, 0x40) = (s32) (M2C_FIELD(temp_2, s32 *, 0x40) | 4);
        temp_5 = M2C_FIELD(arg0, void **, 0xD8);
        func_004D5300(M2C_FIELD(temp_5, s16 *, 0x44), temp_5);
    }
    func_004D5300((s16) D_0055CE98);
}
