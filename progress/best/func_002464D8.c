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
M2C_UNK func_00275848();                      /* extern */
void *func_00371E48();              /* extern */
M2C_UNK func_00371E70();                /* extern */
M2C_UNK func_003C1250(); /* extern */
M2C_UNK func_003C14B8();                 /* extern */
void *func_003C1C00();                  /* extern */
s32 func_003C8118();                 /* extern */
M2C_UNK func_003D7630();             /* extern */
extern void *D_00632834;

void func_002464D8(void *arg0) {
    s32 temp_17;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    temp_2 = func_00371E48(M2C_FIELD(arg0, s32 *, 0x58), m2c_sp, 0xC);
    M2C_FIELD(temp_2, u8 *, 8) = (u8) (M2C_FIELD(temp_2, u8 *, 8) & 0xFE);
    M2C_FIELD(temp_2, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x60);
    func_00371E70(M2C_FIELD(arg0, s32 *, 0x58), 1);
    temp_17 = func_003C8118(arg0, 0) + 0x24;
    temp_19 = func_003C1C00(temp_17, 0x2273E6B4);
    temp_2_2 = func_003C1C00(temp_17, 0x38131E05);
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) & ~1);
    M2C_FIELD(temp_2_2, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_2, s32 *, 0x1C) & 0xFFFBFFFF) | 0x40000);
    func_003C1250(temp_2_2, 0, 0xFFFBFFFF, 0x40000);
    func_003C14B8(temp_17, temp_19);
    M2C_FIELD(D_00632834, s32 *, 0x70) = 1;
    func_00275848(D_00632834);
    func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0xA21953D7);
    temp_4 = M2C_FIELD(D_00632834, void **, 0x78);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
}
