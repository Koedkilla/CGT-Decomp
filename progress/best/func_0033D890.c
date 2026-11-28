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
M2C_UNK func_0033CC20();            /* extern */
M2C_UNK func_0033D628();            /* extern */
M2C_UNK func_004C6520(); /* extern */
s32 func_004C76FC();            /* extern */
extern void *D_00560E18;
extern M2C_UNK D_00603418;
extern M2C_UNK D_00603420;
extern M2C_UNK D_00603438;
extern M2C_UNK D_00603590;
extern M2C_UNK D_006035A0;
extern M2C_UNK D_006035B0;
extern M2C_UNK D_006035C0;
extern M2C_UNK D_006035C8;
extern M2C_UNK D_006035D8;
extern M2C_UNK D_006035F0;
extern M2C_UNK D_0063D7D8;

void func_0033D890(s32 arg0, void *arg1, s32 arg2) {
    M2C_UNK sp10;
    f32 sp110;
    f32 sp114;
    f32 sp118;
    f32 sp11C;
    f32 sp120;
    s32 temp_16;
    void *temp_5;
    void *temp_6;

    func_004C6520(arg2, &D_00603418, m2c_sp, &sp10);
    M2C_FIELD(arg1, f32 *, 0xE4) = 20.0f;
    M2C_FIELD(arg1, f32 *, 0xE8) = 0.5f;
    M2C_FIELD(arg1, f32 *, 0xF0) = 5.0f;
    M2C_FIELD(arg1, f32 *, 0xEC) = 5.0f;
    M2C_FIELD(arg1, s32 *, 0xF4) = 0;
    M2C_FIELD(arg1, M2C_UNK **, 0xF8) = NULL;
loop_19:
    if (func_004C76FC(&sp10, &D_00603420) != 0) {
        if (func_004C76FC(&sp10, &D_00603590) == 0) {
            func_0033D628(arg0, arg1, arg2);
        } else if (func_004C76FC(&sp10, &D_006035A0) == 0) {
            func_0033C6B8(arg0, &sp110, arg2);
            M2C_FIELD(arg1, f32 *, 0xE4) = sp110;
        } else if (func_004C76FC(&sp10, &D_006035B0) == 0) {
            func_0033C6B8(arg0, &sp114, arg2);
            M2C_FIELD(arg1, f32 *, 0xE8) = sp114;
        } else if (func_004C76FC(&sp10, &D_006035C0) == 0) {
            func_0033C6B8(arg0, &sp118, arg2);
            M2C_FIELD(arg1, f32 *, 0xFC) = sp118;
        } else if (func_004C76FC(&sp10, &D_006035C8) == 0) {
            func_0033C6B8(arg0, &sp11C, arg2);
            M2C_FIELD(arg1, f32 *, 0xEC) = sp11C;
        } else if (func_004C76FC(&sp10, &D_006035D8) == 0) {
            func_0033C6B8(arg0, &sp120, arg2);
            M2C_FIELD(arg1, f32 *, 0xF0) = sp120;
        } else if (func_004C76FC(&sp10, &D_006035F0) == 0) {
            if (M2C_FIELD(arg1, M2C_UNK **, 0xF8) == NULL) {
                M2C_FIELD(arg1, M2C_UNK **, 0xF8) = &D_0063D7D8;
            }
            func_0033CC20(arg0, M2C_FIELD(arg1, M2C_UNK **, 0xF8) + (M2C_FIELD(arg1, s32 *, 0xF4) * 0x38), arg2);
            temp_6 = M2C_FIELD(D_00560E18, void **, 0x2C);
            temp_5 = M2C_FIELD(temp_6, void **, 0x1C4);
            temp_16 = *(M2C_FIELD(arg1, M2C_UNK **, 0xF8) + (M2C_FIELD(arg1, s32 *, 0xF4) * 0x38));
            func_002F2E28(temp_16, M2C_FIELD(temp_5, s32 (**)(void *, void *, void *), 0x94)(temp_6 + M2C_FIELD(temp_5, s16 *, 0x90), temp_5, temp_6));
            M2C_FIELD(arg1, s32 *, 0xF4) = (s32) (M2C_FIELD(arg1, s32 *, 0xF4) + 1);
        }
        func_004C6520(arg2, &D_00603438, &sp10);
        goto loop_19;
    }
}
