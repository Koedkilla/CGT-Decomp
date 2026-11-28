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
M2C_UNK func_0018A600(); /* extern */
M2C_UNK func_0018B608(); /* extern */
s32 func_0028DD88();                             /* extern */
M2C_UNK func_003E4B00(); /* extern */
M2C_UNK func_00400EE0(); /* extern */
s32 func_004BD858();                         /* extern */
M2C_UNK func_004BD898();                      /* extern */
void *func_004BE058();                /* extern */
M2C_UNK func_004BE070();                      /* extern */
s32 func_004BE080();                          /* extern */
s32 func_004BE090();                          /* extern */
M2C_UNK func_004BE0A0();                      /* extern */
M2C_UNK func_004BE0D0();                      /* extern */
s32 func_004C76FC();                  /* extern */
M2C_UNK func_004C9058();   /* extern */
extern s32 D_00552084;
extern s32 D_00552458;
extern s32 D_0055245C;
extern s32 D_00552460;
extern f32 D_0055248C;
extern f32 D_00552498;
extern M2C_UNK D_005F0D28;
extern M2C_UNK D_005F0D38;
extern M2C_UNK D_005F0D68;
extern M2C_UNK D_0062B5B8;
extern f32 D_0062B6B8;
extern f32 D_0062B6BC;
extern f32 D_0062B6C0;
extern M2C_UNK D_007F3CA0;

void func_0018B228(void) {
    f32 temp_f1;
    f32 var_f0;
    f32 var_f13;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f2;
    s32 temp_19;
    s32 temp_2;
    s32 var_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = (D_0055245C - 4) - D_00552460;
    if (temp_2 >= 0) {
        var_f13 = (f32) temp_2;
    } else {
        var_f13 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
    }
    if (D_0055245C >= 0) {
        var_f2 = (f32) D_0055245C;
    } else {
        var_f2 = 2.0f * (f32) ((D_0055245C & 1) | ((u32) D_0055245C >> 1));
    }
    if (D_00552460 >= 0) {
        var_f1 = (f32) D_00552460;
    } else {
        var_f1 = 2.0f * (f32) ((D_00552460 & 1) | ((u32) D_00552460 >> 1));
    }
    func_003E4B00(0x40000000, 1, 0, 0, var_f13, 0x44200000, (D_00552498 - var_f2) + 8.0f + var_f1);
    D_00552498 = -1.0f;
    temp_2_2 = func_004BE058(func_004BD858(8), &D_007F3CA0);
    temp_f1 = D_00552498;
    if (func_004BE090(temp_2_2) == 0) {
        temp_19 = D_00552458;
        D_0062B6B8 = M2C_FIELD(M2C_FIELD(temp_2_2, void **, 4), f32 *, 0x20);
        D_0062B6BC = M2C_FIELD(M2C_FIELD(temp_2_2, void **, 4), f32 *, 0x28);
        D_0062B6C0 = M2C_FIELD(M2C_FIELD(temp_2_2, void **, 4), f32 *, 0x14);
        if (func_004C76FC(M2C_FIELD(M2C_FIELD(temp_2_2, void **, 4), s32 *, 0), &D_005F0D28) == 0) {
            D_0055248C = M2C_FIELD(M2C_FIELD(temp_2_2, void **, 4), f32 *, 0x20);
        }
        if (func_004BE090(temp_2_2) == 1) {
            func_004BE0D0(temp_2_2);
        } else {
loop_15:
            func_0018A600(temp_2_2, temp_19, m2c_sp, 0);
            temp_2_3 = M2C_FIELD(temp_2_2, void **, 4);
            if (temp_2_3 != NULL) {
                var_2 = M2C_FIELD(temp_2_3, s32 *, 0x50) != 0;
            } else {
                var_2 = 0;
            }
            if (var_2 == 1) {
                func_004BE0A0(temp_2_2);
                func_0018B608(temp_2_2, temp_19, m2c_sp, 1);
            }
            if (func_004BE080(temp_2_2) == 1) {
                func_004BE070(temp_2_2);
                goto loop_15;
            }
            func_004BE0D0(temp_2_2);
        }
    }
    if (temp_f1 < 0.0f) {
        if (D_0055245C >= 0) {
            var_f0 = (f32) D_0055245C;
        } else {
            var_f0 = 2.0f * (f32) ((D_0055245C & 1) | ((u32) D_0055245C >> 1));
        }
        D_00552498 = var_f0;
        func_004C9058(&D_0062B5B8, &D_005F0D38);
        func_00400EE0(D_00552084, &D_0062B5B8, D_00552458, func_0028DD88(D_00552498), 0);
        if (D_00552460 >= 0) {
            var_f1_2 = (f32) D_00552460;
        } else {
            var_f1_2 = 2.0f * (f32) ((D_00552460 & 1) | ((u32) D_00552460 >> 1));
        }
        D_00552498 += var_f1_2;
    }
    func_004C9058(&D_0062B5B8, &D_005F0D68, func_0028DD88(1000.0f / D_0062B6B8));
    func_00400EE0(D_00552084, &D_0062B5B8, D_00552458, func_0028DD88(D_00552498), 0);
    func_004BD898(temp_2_2);
}
