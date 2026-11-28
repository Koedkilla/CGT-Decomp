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
s32 func_0029DFD0();                         /* extern */
M2C_UNK func_0029F868(); /* extern */
void *func_0029FAB0(); /* extern */
M2C_UNK func_002A39F8();              /* extern */
s32 func_002A3D08();     /* extern */
M2C_UNK func_002B7058(); /* extern */
M2C_UNK func_002BA660(); /* extern */
M2C_UNK func_004CC238(); /* extern */
extern M2C_UNK D_0055D1E0;
extern M2C_UNK D_0055D398;
extern M2C_UNK D_0055E0B0;
extern void *D_0055E1F0;

void func_002BC838(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7) {
    M2C_UNK sp8;
    void *sp10;
    s64 spE8;
    s64 spF0;
    s64 spF8;
    s64 sp100;
    s64 sp108;
    s64 sp110;
    s64 sp118;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_3_2;
    u64 temp_2;
    u8 var_2;
    void *temp_19;
    void *temp_2_3;
    void *temp_4;
    void *temp_4_2;
    void *var_17;
    void *var_18;

    spE8 = arg1;
    var_18 = NULL;
    temp_19 = M2C_FIELD(arg0, void **, 8);
    spF0 = arg2;
    spF8 = arg3;
    sp100 = arg4;
    sp108 = arg5;
    sp110 = arg6;
    sp118 = arg7;
    sp10 = NULL;
    func_004CC238(&sp8, 8, 0x10, 2, 0, M2C_UNALIGNED32(M2C_FIELD(temp_19, M2C_UNK *, 0xC)));
    temp_2 = ((((s64) M2C_FIELD(temp_19, u8 *, 3) << 8) | M2C_FIELD(temp_19, u8 *, 2)) & 0xFFFF) - ((M2C_FIELD(temp_19, u8 *, 0) & 0xF) * 4);
    M2C_FIELD(temp_19, u8 *, 2) = (u8) temp_2;
    M2C_FIELD(temp_19, u8 *, 3) = (u8) (temp_2 >> 8);
    var_17 = D_0055E1F0;
    if (var_17 != &D_0055E1F0) {
        var_2 = M2C_FIELD(var_17, u8 *, 0x41);
loop_2:
        if (((var_2 == 0) || (var_2 == (s32) spF0)) && ((temp_2_2 = func_0029DFD0(0), temp_3 = M2C_FIELD(var_17, s32 *, 0x44), (temp_3 == temp_2_2)) || (temp_3 == M2C_UNALIGNED32(M2C_FIELD(temp_19, M2C_UNK *, 0x10)))) && ((temp_3_2 = M2C_FIELD(var_17, s32 *, 0x48), (temp_3_2 == temp_2_2)) || (temp_3_2 == M2C_UNALIGNED32(M2C_FIELD(temp_19, M2C_UNK *, 0xC))))) {
            if (var_18 != NULL) {
                temp_2_3 = func_0029FAB0(arg0, 0, 0x3B9ACA00, 1);
                if (temp_2_3 != NULL) {
                    if (!(M2C_FIELD(var_18, s32 *, 0x34) & 0x87)) {
                        if (M2C_FIELD(M2C_FIELD(var_18, void **, 0x1C), u16 *, 2) & 0x400) {
                            goto block_13;
                        }
                    } else {
block_13:
                        func_002BA660(var_18, &sp10, temp_19, temp_2_3);
                    }
                    if (func_002A3D08(M2C_FIELD(var_18, void **, 0x1C) + 0x48, m2c_sp, temp_2_3, sp10) != 0) {
                        temp_4 = M2C_FIELD(var_18, void **, 0x1C);
                        if (!(M2C_FIELD(temp_4, u16 *, 0x78) & 0x3C)) {
                            sp10 = NULL;
                        } else {
                            func_002A39F8(temp_4, temp_4 + 0x48);
                            sp10 = NULL;
                        }
                    } else {
                        func_0029F868(temp_2_3);
                        if (sp10 == NULL) {
                            sp10 = NULL;
                        } else {
                            func_0029F868(sp10);
                            sp10 = NULL;
                        }
                    }
                }
            }
            var_18 = var_17;
        }
        var_17 = M2C_FIELD(var_17, void **, 8);
        if (var_17 != &D_0055E1F0) {
            var_2 = M2C_FIELD(var_17, u8 *, 0x41);
            goto loop_2;
        }
    }
    if (var_18 == NULL) {
        if (M2C_FIELD((&D_0055D1E0 + (*(M2C_FIELD(temp_19, u8 *, 9) + &D_0055D398) * 0x34)), s32 *, 0xC) == func_002BC838) {
            func_002B7058(arg0, 3, 2, 0, 0);
            M2C_FIELD(&D_0055E0B0, s64 *, 0x68) = (s64) (M2C_FIELD(&D_0055E0B0, s64 *, 0x68) + 1);
            M2C_FIELD(&D_0055E0B0, s64 *, 0x70) = (s64) (M2C_FIELD(&D_0055E0B0, s64 *, 0x70) - 1);
        } else {
            func_0029F868(arg0, func_002BC838, 0x34);
        }
    } else {
        if ((M2C_FIELD(var_18, s32 *, 0x34) & 0x87) || (M2C_FIELD(M2C_FIELD(var_18, void **, 0x1C), u16 *, 2) & 0x400)) {
            func_002BA660(var_18, &sp10, temp_19, arg0);
        }
        if (func_002A3D08(M2C_FIELD(var_18, void **, 0x1C) + 0x48, m2c_sp, arg0, sp10) != 0) {
            temp_4_2 = M2C_FIELD(var_18, void **, 0x1C);
            if (M2C_FIELD(temp_4_2, u16 *, 0x78) & 0x3C) {
                func_002A39F8(temp_4_2, temp_4_2 + 0x48);
            }
        } else {
            func_0029F868(arg0);
            if (sp10 != NULL) {
                func_0029F868(sp10);
            }
        }
    }
}
