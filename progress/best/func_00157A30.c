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
M2C_UNK func_00157BE8(); /* extern */
void *func_001BF3A8();                        /* extern */
s32 func_001BF428();                          /* extern */
void *func_00317570();                   /* extern */
M2C_UNK func_00319C58();                      /* extern */
void *func_004BD430();         /* extern */
s32 func_004BD510();                             /* extern */
M2C_UNK func_004BD548();                    /* extern */
M2C_UNK func_004C7848();              /* extern */
M2C_UNK func_004C8D88();           /* extern */
extern s32 D_0057A6E4;
extern M2C_UNK D_005EE760;
extern M2C_UNK D_00627950;

void *func_00157A30(void *arg1) {
    s16 sp8;                                        /* compiler-managed */
    s32 temp_20;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *var_19;
    void *var_2;

    if (M2C_FIELD(&D_00627950, s32 *, 0x224) == 1) {
        sp8 = 0;
        sp8 = (s64) sp8 & 0xFFFEFFFF;
        func_00157BE8(&D_00627950, m2c_sp, 0xFFFEFFFF, arg1, -1);
        return NULL;
    }
    var_19 = NULL;
    temp_20 = func_004BD510(D_0057A6E4);
    temp_2 = func_004BD430(D_0057A6E4, 0x23F10, 4);
    func_00319C58(temp_2);
    var_2 = NULL;
    if (arg1 != NULL) {
        if ((func_001BF428(arg1) != 0) || (M2C_FIELD(arg1, s32 *, 0) == 5)) {
            M2C_FIELD(temp_2, s32 *, 0) = -1;
            M2C_FIELD(temp_2, f32 *, 0x14) = 0.0f;
            M2C_FIELD(temp_2, f32 *, 0x10) = 0.0f;
            M2C_FIELD(temp_2, f32 *, 0xC) = 0.0f;
            M2C_FIELD(temp_2, f32 *, 8) = 0.0f;
            temp_18 = arg1 + 8;
            M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
            M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
            M2C_FIELD(temp_2, s8 *, 0x1B0) = 0;
            M2C_FIELD(temp_2, s8 *, 0x1B1) = 0;
            M2C_FIELD(temp_2, s32 *, 0xF64) = 0;
            M2C_FIELD(temp_2, s32 *, 0x21A2C) = 0x140;
            M2C_FIELD(temp_2, s32 *, 0x21A24) = 0;
            func_004C7848(temp_2 + 0x1B3, M2C_FIELD(arg1, void **, 4));
            M2C_FIELD(temp_2, s32 *, 0x1D8) = (s32) M2C_FIELD(arg1, s32 *, 0);
            temp_2_2 = func_001BF3A8(temp_18);
            if (temp_2_2 != NULL) {
                M2C_FIELD(temp_2, void **, 0xA4) = temp_2_2;
                M2C_FIELD(temp_2, s32 *, 0xF60) = (s32) M2C_FIELD(temp_2_2, s32 *, 0xC);
                func_004C7848(temp_2 + 0x20, temp_18);
                var_19 = func_00317570(D_0055F9C0, temp_2);
                temp_3 = M2C_FIELD(var_19, void **, 0x2C);
                M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) | 0x400);
            } else {
                func_004C8D88(&D_005EE760, temp_18);
            }
        }
        func_004BD548(D_0057A6E4, temp_20);
        var_2 = var_19;
    }
    return var_2;
}
