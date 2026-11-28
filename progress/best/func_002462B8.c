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
void *func_00371E48();              /* extern */
M2C_UNK func_00371E70();                /* extern */
M2C_UNK func_003D7630();             /* extern */
extern void *D_00632834;

void func_002462B8(void *arg0) {
    void *temp_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;

    if (!(M2C_FIELD(arg0, s32 *, 0xB8) & 1)) {
        temp_2 = func_00371E48(M2C_FIELD(arg0, s32 *, 0x58), m2c_sp, 0xC);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(temp_2, s32 *, 0);
        M2C_FIELD(temp_2, u8 *, 8) = (u8) ((M2C_FIELD(temp_2, u8 *, 8) | 1) & 0xFD);
        func_00371E70(M2C_FIELD(arg0, s32 *, 0x58), 1);
        M2C_FIELD(D_00632834, s32 *, 0x70) = 0;
        temp_4 = M2C_FIELD(D_00632834, void **, 0x74);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
        temp_4_2 = M2C_FIELD(D_00632834, void **, 0x8C);
        M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) | 0x8000);
        temp_4_3 = M2C_FIELD(D_00632834, void **, 0x80);
        M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) | 0x8000);
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x8C), 0x08AB9039);
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x15789233);
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0x1471D8FC);
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) | 1);
    }
}
