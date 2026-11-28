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
M2C_UNK func_002F2E28();                    /* extern */
M2C_UNK func_0033C6B8();             /* extern */
M2C_UNK func_0033C738();         /* extern */
M2C_UNK func_0033CA60();            /* extern */
M2C_UNK func_0033D038();            /* extern */
M2C_UNK func_004C6520(); /* extern */
s32 func_004C76FC();            /* extern */
extern void *D_00560E18;
extern s32 D_00560E1C;
extern M2C_UNK *D_00560E20;
extern s32 D_00560E24;
extern M2C_UNK D_00603418;
extern M2C_UNK D_00603420;
extern M2C_UNK D_00603430;
extern M2C_UNK D_00603438;
extern M2C_UNK D_00603470;
extern M2C_UNK D_006034B0;
extern M2C_UNK D_006034B8;
extern M2C_UNK D_00603500;
extern M2C_UNK D_00603508;
extern M2C_UNK D_00603510;
extern M2C_UNK D_00603518;
extern M2C_UNK D_0063D2D8;
extern M2C_UNK D_0063D558;

void func_0033D130(s32 arg0, void *arg1, s32 arg2) {
    M2C_UNK sp10;
    f32 sp110;
    f32 sp114;
    f32 sp118;
    M2C_UNK *var_2;
    s32 temp_16;
    s32 var_2_2;
    void *temp_5;
    void *temp_6;

    func_004C6520(arg2, &D_00603418, m2c_sp, &sp10);
    if (D_00560E24 == 0) {
        var_2 = &D_0063D558;
        D_00560E24 = 1;
    } else {
        var_2 = &D_0063D2D8;
        D_00560E24 = 0;
    }
    D_00560E20 = var_2;
    M2C_FIELD(arg1, s32 *, 0x2C) = 0xFFFFFFFF;
    M2C_FIELD(arg1, f32 *, 0x20) = 3.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 0.3f;
    M2C_FIELD(arg1, f32 *, 0x28) = 0.1f;
    M2C_FIELD(arg1, s32 *, 0x30) = 0;
    M2C_FIELD(arg1, M2C_UNK **, 0x34) = NULL;
loop_26:
    if (func_004C76FC(&sp10, &D_00603420) != 0) {
        if (func_004C76FC(&sp10, &D_00603470) == 0) {
            D_00560E1C = 1;
            func_0033CA60(arg0, arg1, arg2);
            D_00560E1C = 0;
        } else if (func_004C76FC(&sp10, &D_00603500) != 0) {
            if (func_004C76FC(&sp10, &D_00603430) == 0) {
                func_0033C6B8(arg0, &sp110, arg2);
                M2C_FIELD(arg1, f32 *, 0x24) = sp110;
            } else if (func_004C76FC(&sp10, &D_00603508) == 0) {
                func_0033C6B8(arg0, &sp114, arg2);
                M2C_FIELD(arg1, f32 *, 0x20) = sp114;
            } else if (func_004C76FC(&sp10, &D_006034B0) == 0) {
                func_0033C6B8(arg0, &sp118, arg2);
                M2C_FIELD(arg1, f32 *, 0x28) = sp118;
            } else if (func_004C76FC(&sp10, &D_006034B8) == 0) {
                func_0033C738(arg0, &sp10, arg2);
                if (func_004C76FC(&sp10, &D_00603510) == 0) {
                    M2C_FIELD(arg1, s32 *, 0x2C) = 0;
                } else {
                    var_2_2 = 1;
                    if (func_004C76FC(&sp10, &D_00603518) != 0) {
                        var_2_2 = 0xFFFFFFFF;
                    }
                    M2C_FIELD(arg1, s32 *, 0x2C) = var_2_2;
                }
            }
        } else {
            if (M2C_FIELD(arg1, M2C_UNK **, 0x34) == NULL) {
                M2C_FIELD(arg1, M2C_UNK **, 0x34) = (M2C_UNK *) D_00560E20;
            }
            func_0033D038(arg0, M2C_FIELD(arg1, M2C_UNK **, 0x34) + (M2C_FIELD(arg1, s32 *, 0x30) * 0x28), arg2);
            temp_6 = M2C_FIELD(D_00560E18, void **, 0x2C);
            temp_5 = M2C_FIELD(temp_6, void **, 0x1C4);
            temp_16 = *(M2C_FIELD(arg1, M2C_UNK **, 0x34) + (M2C_FIELD(arg1, s32 *, 0x30) * 0x28));
            func_002F2E28(temp_16, M2C_FIELD(temp_5, s32 (**)(void *, void *, void *), 0x9C)(temp_6 + M2C_FIELD(temp_5, s16 *, 0x98), temp_5, temp_6));
            M2C_FIELD(arg1, s32 *, 0x30) = (s32) (M2C_FIELD(arg1, s32 *, 0x30) + 1);
        }
        func_004C6520(arg2, &D_00603438, &sp10);
        goto loop_26;
    }
}
