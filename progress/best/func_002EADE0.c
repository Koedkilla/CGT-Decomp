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

M2C_UNK func_002ED7C8(void *);                      /* extern */
s32 func_002F2180(void *);                          /* extern */
void *func_0033E7C0(s32, s32, s32, s32);            /* extern */
M2C_UNK func_0033E9E0(void *, s32, void *, s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32, f32, s32, s32); /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_004C9058(M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
extern s32 D_0055F94C;
extern s32 D_0055F950;
extern s32 D_00561690;
extern M2C_UNK D_00600EA0;

void *func_002EADE0(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0) {
    M2C_UNK sp10;
    s32 sp50;
    s32 temp_2;
    s32 temp_4;
    s32 var_6;
    s32 var_7;
    s32 var_7_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_3;
    void *temp_7;
    void *temp_7_2;
    void *var_2;

    sp50 = arg4;
    temp_4 = func_004BD7E0(0x200, 0x2E);
    temp_7 = M2C_FIELD(arg0, void **, 0xA8);
    if (D_00561690 == 0) {
        var_6 = M2C_FIELD(temp_7, s32 *, 0x14);
    } else {
        var_6 = D_0055F94C;
    }
    if (D_00561690 == 0) {
        var_7 = M2C_FIELD(temp_7, s32 *, 0x18);
    } else {
        var_7 = D_0055F950;
    }
    temp_16 = func_0033E7C0(temp_4, M2C_FIELD(temp_7, s32 *, 4), var_6, var_7);
    temp_2 = func_002F2180(arg0);
    temp_7_2 = M2C_FIELD(arg0, void **, 0x1A0);
    if (temp_7_2 != NULL) {
        var_7_2 = M2C_FIELD(temp_7_2, s32 *, 0x34);
    } else {
        var_7_2 = 0;
    }
    func_004C9058(&sp10, &D_00600EA0, temp_2, var_7_2);
    if (M2C_FIELD(arg0, void **, 0x1A0) == NULL) {
        func_002ED7C8(arg0);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x1A0);
    M2C_FIELD(temp_3, s32 *, 0x34) = (s32) (M2C_FIELD(temp_3, s32 *, 0x34) + 1);
    func_0033E9E0(temp_16, arg2, arg0, arg1, 0, 0, &sp10, arg5, fparg0, arg6, arg7);
    temp_2_2 = M2C_FIELD(arg0, void **, 0x1A0);
    if (temp_2_2 != NULL) {
        var_2 = M2C_FIELD(temp_2_2, void **, 0x30);
    } else {
        var_2 = NULL;
    }
    M2C_FIELD(temp_16, void **, 0x1E0) = var_2;
    if (arg3 != NULL) {
        M2C_FIELD(temp_16, s128 *, 0x70) = (s128) M2C_FIELD(arg3, s128 *, 0);
        M2C_FIELD(temp_16, s128 *, 0x80) = (s128) M2C_FIELD(arg3, s128 *, 0x10);
    } else {
        M2C_FIELD(temp_16, s128 *, 0x70) = (s128) M2C_FIELD(temp_16, s128 *, 0x50);
        M2C_FIELD(temp_16, s128 *, 0x80) = (s128) M2C_FIELD(temp_16, s128 *, 0x60);
    }
    M2C_FIELD(temp_16, s64 *, 0x90) = (s64) ((M2C_FIELD(temp_16, s64 *, 0x90) & ~4) | ((sp50 & 1) * 4));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A0), void **, 0x30) = temp_16;
    return temp_16;
}
