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
M2C_UNK func_002D0D70();                      /* extern */
M2C_UNK func_00311AC8();                /* extern */
M2C_UNK func_003329B0();                /* extern */
M2C_UNK func_00348F40();                /* extern */
M2C_UNK func_0034B9D0();                /* extern */
M2C_UNK func_00352948();                /* extern */
M2C_UNK func_003585D8();                /* extern */
M2C_UNK func_004BCF60();                /* extern */
M2C_UNK func_004BD898();                      /* extern */
M2C_UNK func_004BD8B8();                         /* extern */
M2C_UNK func_005390E8();                   /* extern */
M2C_UNK func_00539458();                   /* extern */
M2C_UNK func_00539750();                   /* extern */
M2C_UNK func_00539A50();                   /* extern */
M2C_UNK func_00545570();                   /* extern */
M2C_UNK func_00545790();                   /* extern */
M2C_UNK func_00545808();                   /* extern */
M2C_UNK func_005459E0();            /* extern */
M2C_UNK func_005485E0();                   /* extern */
M2C_UNK func_00549300();                /* extern */
M2C_UNK func_00549450();           /* extern */
M2C_UNK func_00549530();          /* extern */
M2C_UNK func_00549600();          /* extern */
extern s32 D_0055F71C;
extern M2C_UNK D_006362A0;
extern M2C_UNK D_00637060;
extern M2C_UNK D_00637088;
extern M2C_UNK D_00637100;
extern M2C_UNK D_00643BC0;
extern M2C_UNK D_007A6250;
extern M2C_UNK D_007A6278;
extern M2C_UNK D_007A63B8;
extern M2C_UNK D_007F3D10;
extern M2C_UNK D_007F3D38;

void func_002F73C0(void *arg0, s32 arg1) {
    void *sp0;
    void *sp4;
    void *sp8;
    s32 temp_4;
    s32 temp_4_10;
    s32 temp_4_11;
    s32 temp_4_13;
    s32 temp_4_14;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_4_9;
    s32 var_2;
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_4_12;

    M2C_FIELD(arg0, s32 *, 0x218) = 0;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x214);
    M2C_FIELD(arg0, s32 *, 0x21C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1FC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1FC) | 0x20);
    if (temp_4 != 0) {
        func_00549300(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0x214) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x200);
    if (temp_4_2 != 0) {
        func_00311AC8(temp_4_2, 3);
        M2C_FIELD(arg0, s32 *, 0x200) = 0;
    }
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x204);
    if (temp_4_3 != 0) {
        func_00348F40(temp_4_3, 3);
        M2C_FIELD(arg0, s32 *, 0x204) = 0;
    }
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0x258);
    if (temp_4_4 != 0) {
        func_00352948(temp_4_4, 3);
        M2C_FIELD(arg0, s32 *, 0x258) = 0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0xA0);
    sp0 = temp_2;
    if (temp_2 != NULL) {
        do {
            temp_17 = M2C_FIELD(sp0, void **, 0xC);
            if (M2C_FIELD(sp0, s32 *, 8) & 0x2000) {
                func_002D0D70(m2c_sp);
            } else {
                func_00549450(&D_00637060, m2c_sp);
            }
            sp0 = temp_17;
        } while (temp_17 != NULL);
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x94);
    sp0 = temp_2_2;
    if (temp_2_2 != NULL) {
        do {
            temp_17_2 = M2C_FIELD(sp0, void **, 0xC);
            if (M2C_FIELD(sp0, s32 *, 8) & 0x2000) {
                func_002D0D70(m2c_sp);
            } else {
                func_00549450(&D_00637060, m2c_sp);
            }
            sp0 = temp_17_2;
        } while (temp_17_2 != NULL);
    }
    temp_2_3 = M2C_FIELD(arg0, void **, 0x88);
    sp8 = temp_2_3;
    if (temp_2_3 != NULL) {
        do {
            temp_17_3 = M2C_FIELD(sp8, void **, 0xF4);
            if ((M2C_FIELD(sp8, s32 *, 0xC) ^ 2) == 0) {
                sp4 = sp8;
                func_00549530(&D_00637100, &sp4);
            } else {
                func_00549600(&D_00637088, &sp8);
            }
            sp8 = temp_17_3;
        } while (temp_17_3 != NULL);
    }
    func_005390E8(&D_00637060);
    func_00539458(&D_006362A0);
    func_00539750(&D_00637088);
    func_00545570(&D_00637100);
    func_00539A50(&D_007A6250);
    func_00545790(&D_007A6278);
    func_00545808(&D_007A63B8);
    temp_4_5 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_4_5 != 0) {
        func_0034B9D0(temp_4_5, 3);
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
    temp_4_6 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_4_6 != 0) {
        func_004BD8B8(temp_4_6);
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    }
    temp_4_7 = M2C_FIELD(arg0, s32 *, 0x98);
    if (temp_4_7 != 0) {
        func_004BD8B8(temp_4_7);
    }
    temp_4_8 = M2C_FIELD(arg0, s32 *, 0x9C);
    if (temp_4_8 != 0) {
        func_004BD8B8(temp_4_8);
    }
    temp_4_9 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_4_9 != 0) {
        func_004BD8B8(temp_4_9);
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1FC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1FC) & ~0x20);
    D_0055F71C = 0;
    func_005459E0(&D_007F3D10, &D_0055F71C);
    func_005459E0(&D_007F3D38);
    func_005485E0(&D_00643BC0);
    temp_4_10 = M2C_FIELD(arg0, s32 *, 0x2A8);
    if (temp_4_10 != 0) {
        func_004BD8B8(temp_4_10);
        M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    }
    temp_4_11 = M2C_FIELD(arg0, s32 *, 0x2C0);
    if (temp_4_11 != 0) {
        func_004BCF60(temp_4_11, 3);
        M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    }
    temp_4_12 = M2C_FIELD(arg0, void **, 0x230);
    if (temp_4_12 != NULL) {
        func_004BD898(temp_4_12);
        M2C_FIELD(arg0, void **, 0x230) = NULL;
    }
    temp_4_13 = M2C_FIELD(arg0, s32 *, 0x2DC);
    if (temp_4_13 != 0) {
        func_003585D8(temp_4_13, 3);
        M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    }
    temp_4_14 = M2C_FIELD(arg0, s32 *, 0x328);
    var_2 = arg1 & 1;
    if (temp_4_14 != 0) {
        func_003329B0(temp_4_14, 3);
        M2C_FIELD(arg0, s32 *, 0x328) = 0;
        var_2 = arg1 & 1;
    }
    if (var_2 != 0) {
        func_004BD898(arg0);
    }
}
