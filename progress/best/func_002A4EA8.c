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

void *func_002997C8();                    /* extern */
M2C_UNK func_00299800();                      /* extern */
M2C_UNK func_002A05C0();         /* extern */
M2C_UNK func_002A0960();              /* extern */
u16 func_002A4E58();                                /* extern */
M2C_UNK func_002B2698();             /* extern */
u32 func_004C7960();                          /* extern */
M2C_UNK func_004CC238();                 /* extern */
extern s32 D_0055CEB8;
extern s32 D_0055CEC4;
extern void *D_0055CEC8;
extern void *D_0055CECC;
extern u32 D_0055CED0;
extern void *D_0055CED8;
extern M2C_UNK D_005FC1C8;
extern M2C_UNK func_002A5C20;

void func_002A4EA8(void *arg0) {
    s8 *temp_18_5;
    s8 temp_20_2;
    s8 temp_23;
    u32 temp_18;
    u32 temp_18_2;
    u32 temp_18_3;
    u32 temp_20;
    u32 temp_2;
    u32 var_19;
    void *temp_18_4;
    void *temp_22;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *var_21;

    if (D_0055CEC4 == 0) {
        M2C_FIELD(&D_0055CED8, void **, 0) = NULL;
        M2C_FIELD(&D_0055CED8, void ***, 4) = &D_0055CED8;
    }
    temp_22 = arg0 + 0xC;
    M2C_FIELD(arg0, void **, 0xC) = NULL;
    M2C_FIELD(arg0, void **, 0x10) = temp_22;
    M2C_FIELD(arg0, u16 *, 0x2C) = func_002A4E58();
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, void ***, 8) = (void **) M2C_FIELD(&D_0055CED8, void ***, 4);
    *M2C_FIELD(&D_0055CED8, void ***, 4) = arg0;
    M2C_FIELD(&D_0055CED8, void ***, 4) = (void **) (arg0 + 4);
    if (D_0055CEC8 != NULL) {
        if (D_0055CECC != NULL) {
            var_21 = arg0 + 0x14;
            if ((u16) M2C_FIELD(arg0, u16 *, 0x2C) >= (u32) D_0055CED0) {
                goto block_10;
            }
        } else {
            goto block_9;
        }
    } else {
block_9:
block_10:
        if (M2C_FIELD(arg0, u16 *, 0x2C) >= (u32) D_0055CED0) {
            var_21 = arg0 + 0x14;
            do {
                temp_2 = D_0055CED0 * 2;
                D_0055CED0 = temp_2;
            } while ((u16) M2C_FIELD(arg0, u16 *, 0x2C) >= temp_2);
        } else {
            var_21 = arg0 + 0x14;
        }
        temp_18 = D_0055CED0 * 4;
        temp_2_2 = func_002997C8(temp_18, &D_0055CED0);
        if (temp_2_2 == NULL) {
            func_002A0960(&D_005FC1C8);
        }
        func_004CC238(temp_2_2, temp_18);
        if (D_0055CEC8 != NULL) {
            func_002A05C0(D_0055CEC8, temp_2_2, temp_18 >> 1);
            func_00299800(D_0055CEC8);
        }
        D_0055CEC8 = temp_2_2;
        temp_18_2 = D_0055CED0 * 4;
        temp_2_3 = func_002997C8(temp_18_2);
        if (temp_2_3 == NULL) {
            func_002A0960(&D_005FC1C8);
        }
        func_004CC238(temp_2_3, temp_18_2);
        if (D_0055CECC != NULL) {
            func_002A05C0(D_0055CECC, temp_2_3, temp_18_2 >> 1);
            func_00299800(D_0055CECC);
        }
        D_0055CECC = temp_2_3;
    }
    *(u16 *)((M2C_FIELD(arg0, u16 *, 0x2C) * 4) + D_0055CECC) = arg0;
    var_19 = func_004C7960(var_21);
    temp_23 = var_19 + 8;
    temp_20 = temp_23 + M2C_FIELD(arg0, u8 *, 0x39);
    temp_20_2 = ((((temp_20 <= 0x13U) ? 0x14U : temp_20) - 1) | 7) + 1;
    temp_18_3 = (temp_20_2 * 2) + 0x38;
    temp_2_4 = func_002997C8(temp_18_3);
    if (temp_2_4 == NULL) {
        func_002A0960(&D_005FC1C8, temp_18_3);
    }
    func_004CC238(temp_2_4, temp_18_3);
    temp_18_4 = temp_2_4 + 0x38;
    M2C_FIELD(temp_2_4, s8 *, 0x38) = temp_20_2;
    M2C_FIELD(temp_18_4, s8 *, 1) = 0x12;
    func_002A05C0(var_21, temp_2_4 + 0x40, var_19);
    M2C_FIELD(temp_18_4, s8 *, 5) = (s8) var_19;
    M2C_FIELD(temp_18_4, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 0x2C);
    M2C_FIELD(temp_18_4, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0x38);
    *(u16 *)((M2C_FIELD(arg0, u16 *, 0x2C) * 4) + D_0055CEC8) = temp_2_4;
    M2C_FIELD(temp_2_4, M2C_UNK **, 0x28) = &func_002A5C20;
    M2C_FIELD(temp_2_4, void **, 0xC) = arg0;
    M2C_FIELD(temp_2_4, s32 *, 0x30) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x30) + 1);
    temp_2_5 = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_2_4, void **, 0x10) = temp_2_5;
    if (temp_2_5 != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0x14) = (void *) (temp_2_4 + 0x10);
    } else {
        M2C_FIELD(arg0, void **, 0x10) = (void *) (temp_2_4 + 0x10);
    }
    M2C_FIELD(arg0, void **, 0xC) = temp_2_4;
    M2C_FIELD(temp_2_4, void **, 0x14) = temp_22;
    M2C_FIELD(temp_2_4, void **, 0) = temp_18_4;
    M2C_FIELD(temp_2_4, s32 *, 0x30) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x30) + 1);
    M2C_FIELD(arg0, void **, 0xF0) = temp_18_4;
    temp_18_5 = temp_18_4 + temp_20_2;
    M2C_FIELD(temp_2_4, s8 **, 8) = temp_18_5;
    *temp_18_5 = temp_23;
    if (var_19 != 0) {
        do {
            var_19 -= 1;
            *(temp_18_5 + 8 + var_19) = -1;
        } while (var_19 != 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) == 0) {
        M2C_FIELD(arg0, s32 *, 0xE8) = (s32) D_0055CEB8;
    }
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    func_002B2698(arg0, 0);
}
