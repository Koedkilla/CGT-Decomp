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
M2C_UNK func_003C1250();                /* extern */
M2C_UNK func_003CA398();                /* extern */
M2C_UNK func_003D7630();             /* extern */
extern void *D_005627C8;
extern void *D_00632834;

void func_0024DF70(void *arg0) {
    u8 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_4_2;

    temp_2 = func_00371E48(M2C_FIELD(arg0, s32 *, 0x64), m2c_sp, 0xC);
    temp_3 = M2C_FIELD(temp_2, u8 *, 8);
    if (!(temp_3 & 2)) {
        M2C_FIELD(temp_2, u8 *, 8) = (u8) (temp_3 | 2);
        M2C_FIELD(arg0, s32 *, 0x9C) = 1;
        func_003C1250(M2C_FIELD(arg0, s32 *, 0x74), 1);
        func_003C1250(M2C_FIELD(arg0, s32 *, 0x70), 1);
        func_003C1250(M2C_FIELD(arg0, s32 *, 0x7C), 1);
        func_003CA398(M2C_FIELD(arg0, s32 *, 0x90), 0x55);
        func_00275848(D_00632834);
        temp_4 = M2C_FIELD(D_00632834, void **, 0x78);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_2_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, void **), 0x25C)(D_005627C8 + M2C_FIELD(temp_2_2, s16 *, 0x258), D_005627C8, &D_005627C8);
    } else {
        M2C_FIELD(temp_2, u8 *, 8) = (u8) (temp_3 & 0xFD);
        M2C_FIELD(arg0, s32 *, 0x9C) = 0;
        func_003C1250(M2C_FIELD(arg0, s32 *, 0x74), 0);
        func_003C1250(M2C_FIELD(arg0, s32 *, 0x70), 0);
        func_003C1250(M2C_FIELD(arg0, s32 *, 0x7C), 0);
        func_003CA398(M2C_FIELD(arg0, s32 *, 0x90), 0x56);
        func_00275848(D_00632834);
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0xA21953D7);
        temp_4_2 = M2C_FIELD(D_00632834, void **, 0x78);
        M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) | 0x8000);
    }
    func_00371E70(M2C_FIELD(arg0, s32 *, 0x64), 1);
}
