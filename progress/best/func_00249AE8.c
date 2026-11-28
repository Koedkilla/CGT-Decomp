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
M2C_UNK func_00117598();               /* extern */
s32 func_00117670();                        /* extern */
s32 func_0014EE88();                  /* extern */
M2C_UNK func_00249DB8();                      /* extern */
M2C_UNK func_00275DE0();             /* extern */
s32 func_00320F50();             /* extern */
s32 func_003BC340();                          /* extern */
void *func_003C1AB0();      /* extern */
M2C_UNK func_003CE188();                    /* extern */
M2C_UNK func_003D7630();             /* extern */
M2C_UNK func_003D7790();              /* extern */
M2C_UNK func_003D87C0();                 /* extern */
M2C_UNK func_003D8860();             /* extern */
M2C_UNK func_004C5D58();            /* extern */
extern s32 D_0054F570;
extern s32 D_005520AC;
extern s32 D_006262C8;
extern void *D_00627080;
extern M2C_UNK D_00627098;
extern s32 D_006270A4;
extern void *D_00632834;
extern void *D_006335A0;

s32 func_00249AE8(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_16_2;
    u32 var_2;
    u8 temp_17;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;

    temp_19 = func_003C1AB0(arg0 + 0x24, 0x2AD95F0C, 0);
    if (D_006262C8 != 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = (s32) D_006270A4;
    } else {
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    func_00117670(D_0054F570, M2C_FIELD(arg0, s32 *, 0x6C));
    if (arg1 == 0x1D) {
        func_003D8860(temp_19, 2);
    }
    if (arg1 == 5) {
        func_00117598(D_0054F570, M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 0x70));
        temp_2 = func_0014EE88(&D_00627098, M2C_FIELD(arg0, s32 *, 0x6C)) + 0x4E0;
        M2C_FIELD(temp_2, s32 *, 0x44) = (s32) ((M2C_FIELD(temp_2, s32 *, 0x44) & ~7) | (M2C_FIELD(arg0, s32 *, 0x70) & 7));
    }
    if (arg1 == 4) {
        temp_16 = M2C_FIELD(D_006335A0, s32 *, 0x28);
        func_003CE188(temp_16, func_003BC340(D_006335A0));
    }
    var_2 = arg1 - 0x17;
    if (arg1 == 0x15) {
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(D_00627080, s32 *, 0x44) & 7);
        func_00117598(D_0054F570, M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(D_00627080, s32 *, 0x44) & 7);
        func_003D87C0(temp_19, func_00117670(D_0054F570, M2C_FIELD(arg0, s32 *, 0x6C)) & 0xFF);
        func_00249DB8(arg0);
        M2C_FIELD(D_00632834, s32 *, 0x70) = 0;
        temp_4 = M2C_FIELD(D_00632834, void **, 0x80);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
        temp_4_2 = M2C_FIELD(D_00632834, void **, 0x78);
        M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) | 0x8000);
        temp_4_3 = M2C_FIELD(D_00632834, void **, 0x84);
        M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) | 0x8000);
        temp_4_4 = M2C_FIELD(D_00632834, void **, 0x74);
        M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) | 0x8000);
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x15789233);
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0x1471D8FC);
        func_00275DE0(D_00632834, 0x08AB9039);
        var_2 = arg1 - 0x17;
    }
    if ((var_2 < 2U) || (arg1 == 0x15)) {
        temp_17 = M2C_FIELD(temp_19, u8 *, 0x74);
        func_00117598(D_0054F570, M2C_FIELD(arg0, s32 *, 0x6C), (s32) temp_17);
        temp_16_2 = func_00117670(D_0054F570, M2C_FIELD(arg0, s32 *, 0x6C));
        temp_2_2 = func_0014EE88(&D_00627098, M2C_FIELD(arg0, s32 *, 0x6C)) + 0x4E0;
        M2C_FIELD(temp_2_2, s32 *, 0x44) = (s32) ((M2C_FIELD(temp_2_2, s32 *, 0x44) & ~7) | (temp_16_2 & 7));
        func_004C5D58(m2c_sp, func_00320F50(D_005520AC, 0x075431BF, &D_005520AC), temp_17 + 1);
        temp_2_3 = func_003C1AB0(temp_19 + 0x40, 0xC00F0B68, 0);
        if (temp_2_3 != NULL) {
            func_003D7790(temp_2_3, m2c_sp);
            return 1;
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
