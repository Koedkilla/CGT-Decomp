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
M2C_UNK func_002886D8();              /* extern */
M2C_UNK func_002894A8();              /* extern */
void *func_00289780();                           /* extern */
u32 func_002897D0();                                /* extern */
M2C_UNK func_00289840();                         /* extern */
M2C_UNK func_00386268(); /* extern */
void *func_003C1C00();                  /* extern */
extern s32 D_00556984;
extern void *D_005627C8;
extern M2C_UNK D_006236B0;
extern s32 D_006270A0;
extern M2C_UNK D_008345E8;

s32 func_00288518(void *arg0, u32 arg1) {
    s32 sp0;
    f32 *temp_16_3;
    s16 temp_6;
    s32 temp_16;
    s32 var_2;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;

    temp_16 = arg0 + 0x40;
    M2C_FIELD(arg0, void **, 0xC8) = func_003C1C00(temp_16, 0xE117D2A8);
    M2C_FIELD(arg0, void **, 0xCC) = func_003C1C00(temp_16, 0x7F0A3021);
    M2C_FIELD(arg0, void **, 0xD0) = func_003C1C00(temp_16, 0x2FFF6964);
    M2C_FIELD(arg0, void **, 0xD4) = func_003C1C00(temp_16, 0xBB334BAD);
    M2C_FIELD(arg0, void **, 0xD8) = func_003C1C00(temp_16, 0x570FEF10);
    func_00289840(D_00556984);
    var_2 = 0;
    if (arg1 < func_002897D0()) {
        temp_2 = func_00289780(arg1);
        if (temp_2 != NULL) {
            temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
            temp_6 = M2C_FIELD(temp_3, s16 *, 0xC0);
            temp_16_2 = D_005627C8 + M2C_FIELD(temp_3, s16 *, 0xE0);
            M2C_FIELD((temp_3 + 0xE0), M2C_UNK (**)(void *, void *, s32), 4)(temp_16_2, temp_2, M2C_FIELD(temp_3, s32 (**)(void *, s32, s16), 0xC4)(D_005627C8 + temp_6, D_006270A0, temp_6));
            sp0 = 0;
            func_00386268(&D_006236B0, M2C_FIELD(temp_2, s32 *, 0x124), M2C_FIELD(temp_2, s32 *, 0x120), 0x65, m2c_sp);
            if (sp0 == 0) {
                func_002894A8(arg0, temp_2);
            } else {
                func_002886D8(arg0, temp_2);
            }
            temp_4 = M2C_FIELD(arg0, void **, 0xCC);
            temp_16_3 = (arg1 * 4) + &D_008345E8;
            M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & ~0x20);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), f32 *, 0x58) = (f32) *temp_16_3;
            temp_5 = M2C_FIELD(arg0, void **, 0xCC);
            temp_2_2 = M2C_FIELD(temp_5, void **, 0x20);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x74)(temp_5 + M2C_FIELD(temp_2_2, s16 *, 0x70), temp_5);
            *temp_16_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), f32 *, 0x58);
        }
        var_2 = 1;
    }
    return var_2;
}
