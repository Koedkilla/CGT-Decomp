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
void *func_00359E08();                           /* extern */
M2C_UNK func_00359F00();              /* extern */
void *func_0035AE68();                   /* extern */
M2C_UNK func_00379180();           /* extern */
s32 func_004BD7E0();                /* extern */
s32 func_004C60F8();                             /* extern */
M2C_UNK func_004C7848();                 /* extern */
extern s32 D_00561708;
extern s32 D_00561714;
extern M2C_UNK D_00605110;

void *func_0035A980(void *arg0, s32 arg1) {
    void *temp_16;
    void *temp_2;
    void *var_2;

    temp_2 = func_0035AE68(arg0, func_004C60F8(arg1));
    var_2 = temp_2;
    if (temp_2 == NULL) {
        temp_16 = func_00359E08(func_004BD7E0(0x14, 0x65));
        D_00561708 += 1;
        D_00561714 += 0x14;
        if (M2C_FIELD(arg0, void **, 4) != NULL) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x10) = temp_16;
        } else {
            M2C_FIELD(arg0, void **, 4) = temp_16;
        }
        M2C_FIELD(arg0, void **, 8) = temp_16;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
        func_004C7848(m2c_sp, arg1);
        func_00379180(m2c_sp, &D_00605110);
        func_00359F00(temp_16, m2c_sp);
        var_2 = temp_16;
    }
    return var_2;
}
