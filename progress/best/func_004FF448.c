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
M2C_UNK func_002A06C0();       /* extern */
M2C_UNK func_004C7374();           /* extern */
u8 func_004C7960();                        /* extern */
M2C_UNK func_004D7AC8(); /* extern */
s32 func_004F83F0();                             /* extern */
s32 func_004FE1F8();                          /* extern */
extern M2C_UNK D_0061CBF0;
extern M2C_UNK D_0061E298;

s32 func_004FF448(void *arg0) {
    s32 temp_20;
    s32 temp_20_2;
    s32 temp_20_3;
    s32 var_20;
    s32 var_20_2;
    u8 *temp_16;
    void *temp_16_2;
    void *temp_18;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;

    var_20 = 7;
    temp_18 = arg0 + 0x4C;
    func_004C7374(M2C_FIELD(arg0, s32 *, 0x28), 0, M2C_FIELD(arg0, s32 *, 0x2C) + 2);
    func_004D7AC8(m2c_sp, 0x100, &D_0061E298, func_004F83F0(M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), M2C_UNK *, 0xD)) & (0xFFFF0000U >> 0x20)));
    M2C_FIELD(M2C_FIELD(temp_18, void **, 0xC), s8 *, 0) = 1;
    temp_4 = M2C_FIELD(temp_18, void **, 0xC);
    M2C_FIELD(temp_4, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 0x68);
    M2C_FIELD(M2C_FIELD(temp_18, void **, 0xC), u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 0x69);
    M2C_FIELD(M2C_FIELD(temp_18, void **, 0xC), s32 *, 4) = func_004FE1F8(temp_4);
    M2C_FIELD(M2C_FIELD(temp_18, void **, 0xC), s32 *, 0xC) = (s32) M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), M2C_UNK *, 0xD));
    temp_4_2 = M2C_FIELD(temp_18, void **, 0xC);
    func_002A06C0(temp_4_2 + 0x1C, arg0 + 0x6A, M2C_FIELD(temp_4_2, u8 *, 2));
    func_002A06C0(M2C_FIELD(temp_18, void **, 0xC) + 0xEC, &D_0061CBF0, 4U);
    M2C_FIELD(M2C_FIELD(temp_18, void **, 0xC), s8 *, 0xF0) = 0x35;
    M2C_FIELD(M2C_FIELD(temp_18, void **, 0xC), s8 *, 0xF1) = 1;
    M2C_FIELD(M2C_FIELD(temp_18, void **, 0xC), s8 *, 0xF2) = 7;
    temp_2 = M2C_FIELD(arg0, void **, 0x17C);
    if ((temp_2 != NULL) && ((M2C_FIELD(temp_2, u8 *, 1) + 0xA) < 0x138)) {
        M2C_FIELD(M2C_FIELD(temp_18, void **, 0xC), s8 *, 0xF3) = 0x3D;
        M2C_FIELD(M2C_FIELD(temp_18, void **, 0xC), s8 *, 0xF4) = (s8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x17C), u8 *, 1) + 1);
        M2C_FIELD(M2C_FIELD(temp_18, void **, 0xC), u8 *, 0xF5) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x17C), u8 *, 0);
        temp_3 = M2C_FIELD(arg0, void **, 0x17C);
        func_002A06C0(M2C_FIELD(temp_18, void **, 0xC) + 0xF6, M2C_FIELD(temp_3, M2C_UNK **, 4), M2C_FIELD(temp_3, u8 *, 1));
        var_20 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x17C), u8 *, 1) + 0xA;
    }
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), s32 *, 0x3E8) != 0) && ((var_20 + 6) < 0x138)) {
        M2C_FIELD((M2C_FIELD(temp_18, void **, 0xC) + var_20), s8 *, 0xEC) = 0x36;
        temp_20 = var_20 + 1;
        M2C_FIELD((M2C_FIELD(temp_18, void **, 0xC) + temp_20), s8 *, 0xEC) = 4;
        temp_20_2 = temp_20 + 1;
        var_20_2 = temp_20_2 + 4;
        func_002A06C0(M2C_FIELD(temp_18, void **, 0xC) + (temp_20_2 + 0xEC), M2C_FIELD(arg0, void **, 0x188) + 0x3E8, 4U);
        if ((u32) (var_20_2 + (func_004C7960(m2c_sp) + 2)) < 0x138U) {
            M2C_FIELD((M2C_FIELD(temp_18, void **, 0xC) + var_20_2), s8 *, 0xEC) = 0x38;
            temp_20_3 = var_20_2 + 1;
            temp_16 = M2C_FIELD(temp_18, void **, 0xC) + 0xEC + temp_20_3;
            *temp_16 = func_004C7960(m2c_sp);
            temp_16_2 = M2C_FIELD(temp_18, void **, 0xC) + (temp_20_3 + 0xEC);
            func_002A06C0(temp_16_2, m2c_sp, func_004C7960(m2c_sp));
            var_20_2 = temp_20_3 + func_004C7960(m2c_sp);
        }
        M2C_FIELD((M2C_FIELD(temp_18, void **, 0xC) + var_20_2), s8 *, 0xEC) = -1;
        return 0;
    }
    return -1;
}
