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
s32 func_00109E48(); /* extern */
s32 func_00109E50();                  /* extern */
s32 func_00181698();                                /* extern */
M2C_UNK func_00276E70();                /* extern */
void *func_00371E48();              /* extern */
M2C_UNK func_00371E70();                /* extern */
M2C_UNK func_003CBA80();                            /* extern */
s32 func_003CF9F0();                    /* extern */
s32 ovl_netgui_a_func_0010A538();          /* extern */
extern void *D_005627C8;
extern M2C_UNK D_006236B0;
extern void *D_00632834;
extern void *D_006335A0;

void func_00267618(void *arg0) {
    s32 temp_16;
    s32 temp_17;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    func_003CBA80();
    if ((M2C_FIELD(arg0, s32 *, 0x64) == 2) && (ovl_netgui_a_func_0010A538(&D_006236B0) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x64) = 3;
        temp_5 = M2C_FIELD(D_00632834, void **, 0x7C);
        M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_5_2 = M2C_FIELD(D_00632834, void **, 0x80);
        M2C_FIELD(temp_5_2, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_5_2, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
        temp_5_3 = M2C_FIELD(D_00632834, void **, 0x78);
        M2C_FIELD(temp_5_3, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_5_3, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
        temp_17 = func_00109E50(&D_006236B0, func_00109E48(&D_006236B0, temp_5_3, 0xFFFF7FFF, &D_00632834));
        if (func_00181698() != 0) {
            temp_16 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
            M2C_FIELD(func_00371E48(temp_16, m2c_sp, 0xC), s32 *, 4) = temp_17;
            func_00371E70(temp_16, 1);
        }
        func_00276E70(func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0xEDB5BAB2), 0xF23EA323);
    }
}
