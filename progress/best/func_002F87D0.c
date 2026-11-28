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
M2C_UNK func_002DE148();                 /* extern */
M2C_UNK func_002EA478();            /* extern */
M2C_UNK func_002EA850(); /* extern */
s32 func_0040D738();                        /* extern */
M2C_UNK func_004C9058(); /* extern */
s32 func_004CC480();               /* extern */
void *func_0053E748();                     /* extern */
extern s32 D_0055F7C4;
extern s32 D_0055FA3C;
extern s32 D_0056167C;
extern M2C_UNK D_006011F0;
extern M2C_UNK D_006011F8;
extern M2C_UNK D_00637060;

void *func_002F87D0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *temp_2;
    void *var_19;

    var_19 = arg1;
    temp_2 = func_0053E748(&D_00637060);
    func_002EA478(temp_2, D_0056167C, arg7);
    if (var_19 == NULL) {
        func_004C9058(m2c_sp, &D_006011F0, M2C_FIELD(arg0, s32 *, 0x7C), func_0040D738(arg2, arg6));
        var_19 = m2c_sp;
    }
    func_002EA850(temp_2, arg6, arg2, arg3, arg4, arg5, var_19);
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (M2C_FIELD(arg0, s32 *, 0x7C) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x210) == 0) {
        M2C_FIELD(temp_2, void **, 0xC) = (void *) M2C_FIELD(arg0, void **, 0x94);
        M2C_FIELD(arg0, void **, 0x94) = temp_2;
        D_0055F7C4 += 1;
    } else {
        M2C_FIELD(temp_2, void **, 0xC) = (void *) M2C_FIELD(arg0, void **, 0xA0);
        M2C_FIELD(arg0, void **, 0xA0) = temp_2;
    }
    if (func_004CC480(var_19, &D_006011F8) != 0) {
        func_002DE148(D_0055FA3C, temp_2);
        M2C_FIELD(temp_2, u16 *, 0x182) = (u16) (M2C_FIELD(temp_2, u16 *, 0x182) | 0x40);
    }
    return temp_2;
}
