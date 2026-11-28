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
M2C_UNK func_002EE1A8();                      /* extern */
M2C_UNK func_0032B110(); /* extern */
M2C_UNK func_0032C2F8();                         /* extern */
extern u16 D_0055F718;
extern s32 D_0055F7D0;
extern s32 D_0055F7D4;
extern s32 D_0055F7D8;
extern s32 D_0055F7DC;
extern s32 D_0055F7E0;
extern s32 D_0055F7E4;
extern s32 D_0063CA98;
extern void *D_0063CA9C;
extern M2C_UNK func_002F9218;

void func_002F92C8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s128 sp10;
    s32 var_2;
    s32 var_4;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *var_16;

    D_0055F7D4 = arg2;
    D_0055F7DC = arg3;
    D_0055F7E0 = arg4;
    D_0055F7E4 = arg5;
    D_0063CA98 = arg6;
    D_0055F7D8 = arg1;
    D_0055F7D0 = arg1;
    temp_2 = M2C_FIELD(arg0, void **, 0x1A0);
    if (temp_2 != NULL) {
        var_2 = M2C_FIELD(temp_2, s32 *, 0);
    } else {
        var_2 = 0;
    }
    if (var_2 != 0) {
        D_0063CA9C = &func_002F9218 + 8;
        D_0055F718 += 1;
        temp_3 = M2C_FIELD(arg0, void **, 0x1A0);
        sp10 = M2C_FIELD(temp_3, s128 *, 0x10);
        func_0032B110(m2c_sp, &sp10, &D_0055F718, &D_0055F7E0, M2C_FIELD(temp_3, s128 *, 0x10));
        temp_4 = M2C_FIELD(arg0, void **, 0x1A0);
        if (temp_4 != NULL) {
            var_4 = M2C_FIELD(temp_4, s32 *, 0);
        } else {
            var_4 = 0;
        }
        func_0032C2F8(var_4);
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x1A0);
    var_16 = NULL;
    if (temp_4_2 != NULL) {
        var_16 = M2C_FIELD(temp_4_2, void **, 0x38);
    }
    if (var_16 != NULL) {
        do {
            func_002EE1A8(var_16);
            var_16 = M2C_FIELD(var_16, void **, 0xA4);
        } while (var_16 != NULL);
    }
}
