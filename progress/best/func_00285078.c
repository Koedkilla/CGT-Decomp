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

M2C_UNK func_00284498();                      /* extern */
M2C_UNK func_00284888();                      /* extern */
M2C_UNK func_00285480();                      /* extern */
M2C_UNK func_00285688();                      /* extern */
M2C_UNK func_003C14B8();         /* extern */
void *func_003C1C00();               /* extern */
void *func_003CF9F0();                  /* extern */
M2C_UNK func_003D7658();             /* extern */
extern s32 D_005568EC;
extern void *D_005627C8;
extern void *D_006335A0;

void func_00285078(void *arg0, void *arg1) {
    M2C_UNK var_16;
    M2C_UNK var_18;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 var_2;
    s32 var_5;
    s32 var_6;
    u32 temp_3_5;
    u32 temp_3_6;
    void *temp_16;
    void *temp_16_2;
    void *temp_18;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_5;

    if (M2C_FIELD(arg1, s32 *, 0x10) != 0xB21B730A) {
        temp_3 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60), 0x1F5, 0);
        temp_4 = M2C_FIELD(arg0, void **, 0xC4);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x6C);
        if ((temp_3_2 == 1) || (temp_3_2 == 3)) {
            if (M2C_FIELD(D_005627C8, s32 *, 0xCC) != 0) {
                var_2 = 0x24CCCA64;
            } else {
                var_2 = 0xF9D5F69A;
            }
        } else {
            var_2 = 0x10782C3F;
        }
        D_005568EC = var_2;
        temp_4_2 = arg0 + 0x24;
        temp_4_3 = func_003C1C00(temp_4_2, 0x0542B292);
        temp_3_3 = M2C_FIELD(arg0, s32 *, 0x6C);
        var_16 = 0;
        switch (temp_3_3) {                         /* switch 1; irregular */
        case 2:                                     /* switch 1 */
            var_16 = 0xF6E854F4;
            break;
        case 3:                                     /* switch 1 */
        case 4:                                     /* switch 1 */
        case 1:                                     /* switch 1 */
            var_16 = 0x9C1CD499;
            break;
        }
        var_18 = 0;
        func_003D7658(temp_4_3, var_16);
        temp_16 = func_003C1C00(temp_4_2, 0x09857724);
        temp_4_4 = func_003C1C00(temp_4_2, 0xC6D1CDB4);
        temp_3_4 = M2C_FIELD(arg0, s32 *, 0x6C);
        switch (temp_3_4) {                         /* switch 2; irregular */
        case 4:                                     /* switch 2 */
            M2C_FIELD(temp_16, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_16, s32 *, 0x1C) & 0xFFFF7FFF);
            break;
        case 3:                                     /* switch 2 */
        case 1:                                     /* switch 2 */
            var_18 = 0xE0EB3EC0;
block_29:
            M2C_FIELD(temp_16, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_16, s32 *, 0x1C) | 0x8000);
            break;
        case 2:                                     /* switch 2 */
            var_18 = 0xBB16852B;
            goto block_29;
        }
        func_003D7658(temp_4_4, var_18);
        func_00284888(arg0);
        M2C_FIELD(func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0xB21B730A), void **, 0x70) = arg0;
        if (M2C_FIELD(arg0, s32 *, 0x6C) == 4) {
            func_00284498(arg0);
        }
        func_00285480(arg0);
        temp_16_2 = func_003C1C00(temp_4_2, 0xA0F5409A);
        temp_18 = func_003C1C00(temp_4_2, 0x09857724);
        func_003C14B8(temp_4_2, temp_16_2);
        temp_3_5 = M2C_FIELD(temp_18, u32 *, 0x1C);
        var_5 = 0;
        if (temp_3_5 & 0x8000) {
            var_5 = (temp_3_5 >> 0x15) & 1;
        }
        if (var_5 != 1) {
            temp_5 = M2C_FIELD(arg0, void **, 0x94);
            temp_3_6 = M2C_FIELD(temp_5, u32 *, 0x1C);
            var_6 = 0;
            if (temp_3_6 & 0x8000) {
                var_6 = ((temp_3_6 >> 0x15) & 1) ? 1 : 0;
            }
            if (var_6 != 1) {
                func_003C14B8(temp_16_2 + 0x40, M2C_FIELD(arg0, void **, 0xB0), var_6);
            } else {
                func_003C14B8(temp_16_2 + 0x40, temp_5, var_6);
            }
        } else {
            func_003C14B8(temp_16_2 + 0x40, temp_18);
        }
        if (M2C_FIELD(arg1, s32 *, 0x10) == 0x26317EE8) {
            func_00285688(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0xCC) = 0xFFFFFFFF;
        M2C_FIELD(arg0, s32 *, 0xC8) = 0xFFFFFFFF;
    }
}
