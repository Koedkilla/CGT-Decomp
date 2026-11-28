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
s32 func_002ECEB0();                          /* extern */
M2C_UNK func_002ED3D8();                 /* extern */
M2C_UNK func_003034D0();                            /* extern */
M2C_UNK func_003035A0();                      /* extern */
s32 func_004C6458();                         /* extern */
M2C_UNK func_004C9058();      /* extern */
s32 func_004D9D58();                 /* extern */
M2C_UNK func_004D9FE8();                         /* extern */
M2C_UNK func_004DA610();         /* extern */
extern s32 D_0055F6DC;
extern s32 D_0055F6E0;
extern M2C_UNK D_006013A8;

void func_002FEDC0(void *arg0, s32 arg1) {
    s32 sp200;
    s32 temp_18;
    s32 var_19;
    void *var_16;
    void *var_16_2;

    var_19 = 0;
    func_003034D0();
    func_004C9058(m2c_sp, &D_006013A8, M2C_FIELD(arg0, s32 *, 0x218));
    temp_18 = (func_004C6458(0x6F) & 8) ? 0 : arg1;
    if (temp_18 != 0) {
        var_16 = M2C_FIELD(arg0, void **, 0x94);
        if (var_16 != NULL) {
            do {
                func_002ECEB0(var_16);
                var_16 = M2C_FIELD(var_16, void **, 0xC);
            } while (var_16 != NULL);
        }
        var_19 = func_004D9D58(m2c_sp, 0x602);
        if (var_19 >= 0) {
            sp200 = 0;
            func_004DA610(var_19, &sp200, 4);
        }
    }
    D_0055F6DC = 0;
    D_0055F6E0 = 0;
    var_16_2 = M2C_FIELD(arg0, void **, 0x94);
    if (var_16_2 != NULL) {
        do {
            if ((func_002ECEB0(var_16_2) != 0) && ((((s32) M2C_FIELD(var_16_2, s32 *, 0) >> 8) ^ 1) & 1)) {
                func_002ED3D8(var_16_2, var_19);
            }
            var_16_2 = M2C_FIELD(var_16_2, void **, 0xC);
        } while (var_16_2 != NULL);
    }
    if ((temp_18 != 0) && (var_19 >= 0)) {
        func_004D9FE8(var_19);
    }
    func_003035A0(arg0);
}
