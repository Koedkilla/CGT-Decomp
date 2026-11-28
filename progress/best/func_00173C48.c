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
s32 func_00109E48();                       /* extern */
s32 func_00109E50();                  /* extern */
M2C_UNK func_00182B60();                          /* extern */
M2C_UNK func_00371BB0();                      /* extern */
void *func_00371E48();           /* extern */
M2C_UNK func_00371E70();             /* extern */
M2C_UNK func_00371EB0();                 /* extern */
M2C_UNK func_004AB030();              /* extern */
s32 func_004AB170();                      /* extern */
s32 func_004C63D8();                         /* extern */
extern s32 D_0055FA44;
extern u8 D_005623E8;
extern M2C_UNK D_005627C8;
extern M2C_UNK D_006236B0;
extern M2C_UNK D_00627098;

s32 func_00173C48(void *arg0) {
    s32 sp4;
    s32 temp_16;
    s32 temp_2;
    void *temp_18;
    void *temp_3;
    void *temp_3_2;

    if (func_004C63D8(0x6E) != 0) {
        func_00182B60(*M2C_FIELD(arg0, u8 **, 4));
    }
    temp_18 = M2C_FIELD(M2C_FIELD(&D_005627C8, void **, 0), void **, 0xB8);
    if (temp_18 != NULL) {
        func_00371BB0(temp_18);
        if (!(((s64) (M2C_FIELD(temp_18, s64 *, 0x238) << 0x1F) >> 0x20) & 1)) {
            temp_3 = M2C_FIELD(M2C_FIELD(&D_005627C8, void **, 0x27C8), void **, 0x214);
            func_00371EB0(temp_18, M2C_FIELD(temp_3, s32 (**)(void *, s32, void *), 0xC4)(M2C_FIELD(&D_005627C8, void **, 0x27C8) + M2C_FIELD(temp_3, s16 *, 0xC0), M2C_FIELD(&D_00627098, s32 *, 8), M2C_FIELD(&D_005627C8, void **, 0x27C8)));
            temp_16 = func_00109E50(&D_006236B0, func_00109E48(&D_006236B0));
            M2C_FIELD(func_00371E48(temp_18, m2c_sp, 0xC), s32 *, 4) = temp_16;
            func_00371E70(temp_18, 1);
        }
    }
    func_004AB030(D_0055FA44, M2C_FIELD(&D_00627098, s32 *, 8), M2C_FIELD(arg0, u8 **, 4));
    sp4 = M2C_FIELD(&D_00627098, s32 *, 8);
    temp_2 = func_004AB170(D_0055FA44, &sp4);
    if (temp_2 == 1) {
        M2C_FIELD(temp_18, s32 *, 0x230) = temp_2;
        temp_3_2 = (D_005623E8 * 0x8C) + temp_18;
        M2C_FIELD(temp_3_2, u8 *, 0x85) = (u8) (M2C_FIELD(temp_3_2, u8 *, 0x85) | 4);
        M2C_FIELD(temp_18, s32 *, 0x234) = temp_2;
        M2C_FIELD(temp_18, s32 *, 0x230) = 0;
    }
    return 1;
}
