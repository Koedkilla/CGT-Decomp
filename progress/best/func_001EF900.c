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
s32 func_001E7A88(); /* extern */
void *func_001FB538();                        /* extern */
s32 func_00242928();                          /* extern */
M2C_UNK func_00242958();            /* extern */
M2C_UNK func_002429D8();             /* extern */
s32 func_002DC6F0();                             /* extern */
M2C_UNK func_002EBE98();              /* extern */
void *func_00317570();                   /* extern */
M2C_UNK func_00319C58();                      /* extern */
void *func_004BD430();         /* extern */
s32 func_004BD510();                             /* extern */
M2C_UNK func_004BD548();                    /* extern */
M2C_UNK func_004C5F08();              /* extern */
M2C_UNK func_004C7848();              /* extern */
M2C_UNK func_004C8D88();           /* extern */
extern s8 D_0055F920;
extern s32 D_0055FA0C;
extern s32 D_0057A6E4;
extern M2C_UNK D_005F6890;
extern M2C_UNK D_005F68B0;
extern M2C_UNK D_00627950;
extern M2C_UNK D_0062F700;
extern M2C_UNK D_00636278;

void *func_001EF900(void *arg0, void *arg1, u16 arg2, s32 arg3) {
    u16 sp8;                                        /* compiler-managed */
    s32 sp10;
    s32 temp_3_2;
    s32 temp_5;
    s32 temp_6;
    s32 var_5;
    s32 var_6;
    u16 var_22;
    u16 var_5_2;
    u8 temp_4;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *var_19;
    void *var_2;

    var_22 = arg2;
    if (M2C_FIELD(&D_00627950, s32 *, 0x224) == 1) {
        sp8 = var_22;
        temp_6 = M2C_FIELD(arg0, s32 *, 4);
        sp8 = ((s64) sp8 & 0xFFFEFFFF) | ((arg3 & 1) << 0x10);
        func_00157BE8(&D_00627950, m2c_sp, temp_6, arg1, temp_6);
        return NULL;
    }
    var_19 = NULL;
    sp10 = func_004BD510(D_0057A6E4);
    temp_2 = func_004BD430(D_0057A6E4, 0x23F10, 4);
    func_00319C58(temp_2);
    var_2 = NULL;
    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, s32 *, 0) == 8) {
            var_19 = func_001FB538(arg0);
        }
        if (var_19 == NULL) {
            if ((func_001BF428(arg1) != 0) || (M2C_FIELD(arg1, s32 *, 0) == 5)) {
                M2C_FIELD(temp_2, f32 *, 0x14) = 0.0f;
                M2C_FIELD(temp_2, f32 *, 0x10) = 0.0f;
                M2C_FIELD(temp_2, f32 *, 0xC) = 0.0f;
                temp_18 = arg1 + 8;
                M2C_FIELD(temp_2, f32 *, 8) = 0.0f;
                M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
                M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
                M2C_FIELD(temp_2, s32 *, 0) = -1;
                M2C_FIELD(temp_2, u8 *, 0x1B0) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
                M2C_FIELD(temp_2, s8 *, 0x1B1) = 0;
                M2C_FIELD(temp_2, s32 *, 0xF64) = 0;
                M2C_FIELD(temp_2, s32 *, 0x21A2C) = 0x40;
                M2C_FIELD(temp_2, s32 *, 0x21A24) = 0;
                func_004C7848(temp_2 + 0x1B3, M2C_FIELD(arg1, void **, 4));
                M2C_FIELD(temp_2, s32 *, 0x21A2C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x21A2C) | 0x100);
                M2C_FIELD(temp_2, s32 *, 0x1D8) = (s32) M2C_FIELD(arg1, s32 *, 0);
                temp_2_2 = func_001BF3A8(temp_18);
                if (temp_2_2 != NULL) {
                    func_004C7848(temp_2 + 0x20, temp_18);
                    M2C_FIELD(temp_2, void **, 0xA4) = temp_2_2;
                    M2C_FIELD(temp_2, s32 *, 0xF60) = (s32) M2C_FIELD(temp_2_2, s32 *, 0xC);
                    var_19 = func_00317570(D_0055F9C0, temp_2);
                    if (func_001E7A88(arg0, var_19, 1, 0) == 0) {
                        func_004C5F08(&D_005F6890, M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0xA0));
                    }
                    if (*M2C_FIELD(arg0, s32 **, 0x2C) & 0x20000) {
                        temp_3 = M2C_FIELD(var_19, void **, 0x2C);
                        M2C_FIELD(temp_3, s32 *, 0) = (s32) (M2C_FIELD(temp_3, s32 *, 0) | 0x20000);
                    }
                    temp_2_3 = M2C_FIELD(var_19, void **, 0x2C);
                    M2C_FIELD(temp_2_3, s32 *, 8) = (s32) (M2C_FIELD(temp_2_3, s32 *, 8) | 0x400);
                    if (M2C_FIELD(arg1, s32 *, 0) == 8) {
                        func_002429D8(var_19, 0);
                    }
                } else {
                    func_004C8D88(&D_005F68B0, temp_18);
                }
            }
            if (var_19 != NULL) {
                goto block_17;
            }
        } else {
block_17:
            if ((var_22 != 0) && (((*M2C_FIELD(var_19, s32 **, 0x20) ^ 8) == 0) || (func_00242928(var_19) != 0)) && ((temp_4 = M2C_FIELD(arg0, u8 *, 0x11), (temp_4 == D_0055F920)) || (*(temp_4 + &D_00636278) == 0))) {
                if (((*M2C_FIELD(var_19, s32 **, 0x20) ^ 8) == 0) || (func_002429D8(var_19, 0), ((*M2C_FIELD(var_19, s32 **, 0x20) ^ 8) == 0))) {
                    if (func_002DC6F0(D_0055FA0C) != 3) {
                        goto block_28;
                    }
                    func_002429D8(var_19, 3);
                } else {
block_28:
                    temp_5 = *M2C_FIELD(var_19, s32 **, 0x20);
                    if ((temp_5 ^ 0xE) == 0) {
                        var_22 = (u16) (var_22 / (u16) M2C_FIELD(M2C_FIELD(var_19, s32 **, 0x20), u16 *, 0xB0));
                    }
                    var_6 = 0;
                    if ((temp_5 == 5) && ((temp_3_2 = M2C_FIELD(M2C_FIELD(var_19, s32 **, 0x20), s32 *, 0xEC), (temp_3_2 == 7)) || (temp_3_2 == 0x1D))) {
                        var_6 = 1;
                    }
                    if (var_6 == 0) {
                        var_5 = 0;
                        if (*M2C_FIELD(var_19, s32 **, 0x20) == 5) {
                            var_5 = M2C_FIELD(M2C_FIELD(var_19, s32 **, 0x20), s32 *, 0xEC) == 0x11;
                        }
                        var_5_2 = var_22;
                        if (var_5 != 0) {
                            goto block_38;
                        }
                    } else {
block_38:
                        var_5_2 = 1;
                    }
                    func_00242958(var_19, (u32) var_5_2, var_6);
                }
            }
            if (M2C_FIELD(arg1, s32 *, 0xEC) == 6) {
                func_002EBE98(M2C_FIELD(var_19, s32 *, 0x2C), &D_0062F700);
            }
        }
        func_004BD548(D_0057A6E4, sp10);
        var_2 = var_19;
    }
    return var_2;
}
