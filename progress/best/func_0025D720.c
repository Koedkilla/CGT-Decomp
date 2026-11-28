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

void *func_0014EE88();           /* extern */
M2C_UNK func_002547B0();              /* extern */
M2C_UNK func_00255E98();             /* extern */
M2C_UNK func_00257DA0();                    /* extern */
M2C_UNK func_0025ABA0();                    /* extern */
s32 func_003C1AB0();           /* extern */
extern s32 D_0055F988;
extern M2C_UNK D_00627098;

void func_0025D720(void *arg0, s32 arg1) {
    s32 temp_16_2;
    s32 temp_4;
    s32 temp_6;
    void *temp_16;
    void *temp_18;
    void *temp_18_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5;

    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    temp_18 = M2C_FIELD(arg0, void **, 0x70);
    M2C_FIELD(arg0, void **, 0x7C) = func_0014EE88(&D_00627098);
    temp_16 = M2C_FIELD(temp_18, void **, 0x58);
    temp_6 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_16 != NULL) {
        M2C_FIELD(temp_16, s32 *, 0x2C8) = 0;
        M2C_FIELD(temp_16, s32 *, 0xC8) = temp_6;
        M2C_FIELD(temp_16, s32 *, 0xB0) = (s32) D_0055F988;
        M2C_FIELD(temp_16, s32 *, 0xCC) = (s32) M2C_FIELD(func_0014EE88(&D_00627098, temp_6, temp_6), s32 *, 0x3E0);
        func_00255E98(temp_18, 0);
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x84);
    if (temp_4 != 0) {
        func_00257DA0(temp_4, M2C_FIELD(arg0, s32 *, 0x78));
    }
    func_0025ABA0(M2C_FIELD(arg0, s32 *, 0x88), M2C_FIELD(arg0, s32 *, 0x78));
    temp_5 = M2C_FIELD(arg0, void **, 0x8C);
    if (temp_5 != NULL) {
        M2C_FIELD(temp_5, s32 *, 0x58) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 0x3E0);
        func_002547B0(temp_5, temp_5);
    }
    temp_18_2 = M2C_FIELD(arg0, void **, 0x90);
    temp_16_2 = temp_18_2 + 0x40;
    if (temp_18_2 != NULL) {
        M2C_FIELD(temp_18_2, void **, 0x58) = (void *) M2C_FIELD(arg0, void **, 0x7C);
        M2C_FIELD(temp_18_2, s32 *, 0x5C) = func_003C1AB0(temp_16_2, 0x4EBDD123, 0);
        M2C_FIELD(temp_18_2, s32 *, 0x60) = func_003C1AB0(temp_16_2, 0xB908DEF8, 0);
        M2C_FIELD(temp_18_2, s32 *, 0x64) = func_003C1AB0(temp_16_2, 0x153359F3, 0);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x98);
    if (temp_3 != NULL) {
        M2C_FIELD(temp_3, void **, 0x58) = (void *) M2C_FIELD(arg0, void **, 0x7C);
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x9C);
    if (temp_3_2 != NULL) {
        M2C_FIELD(temp_3_2, void **, 0x58) = (void *) M2C_FIELD(arg0, void **, 0x7C);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0xA8);
    if (temp_3_3 != NULL) {
        M2C_FIELD(temp_3_3, void **, 0x58) = (void *) M2C_FIELD(arg0, void **, 0x7C);
    }
}
