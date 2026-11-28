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
s16 func_002A0A10();                             /* extern */
M2C_UNK func_0042E098();  /* extern */
M2C_UNK func_0042E0F0();        /* extern */
M2C_UNK func_0042EF68();          /* extern */
M2C_UNK func_00433C68(); /* extern */
M2C_UNK func_0044D3D0();   /* extern */
s32 func_004C7960();                       /* extern */
M2C_UNK func_004C9058(); /* extern */
extern M2C_UNK D_0060EA28;
extern M2C_UNK D_0060EA30;
extern M2C_UNK D_0060EA40;
extern M2C_UNK D_0060EA78;
extern M2C_UNK D_0060EA80;
extern M2C_UNK D_0060EA90;
extern M2C_UNK D_0060EAA0;
extern M2C_UNK D_0060EAB0;
extern M2C_UNK D_0060EAB8;
extern M2C_UNK D_0060EAC0;
extern M2C_UNK D_0060EAD0;
extern M2C_UNK D_0060EAE0;
extern M2C_UNK D_0060EAF0;
extern M2C_UNK D_0060EB00;
extern M2C_UNK D_0060EB08;
extern M2C_UNK D_0060EB18;
extern M2C_UNK D_0060EB28;
extern M2C_UNK D_0060EB38;
extern M2C_UNK D_0060EB40;
extern M2C_UNK D_007A73C8;

s32 func_0042F4B0(void **arg0, void *arg1) {
    M2C_UNK sp200;
    M2C_UNK sp230;
    void *sp290;
    M2C_UNK *temp_16;
    M2C_UNK *temp_20;
    M2C_UNK *temp_21;
    M2C_UNK *var_8;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_18;
    void *var_16;

    temp_20 = arg1 + 0x80;
    temp_21 = arg1 + 0xA1;
    temp_18 = *arg0;
    func_0042EF68(temp_20, 0x20);
    temp_16 = (M2C_FIELD(arg1, s8 *, 0x1C2) != 0) ? (arg1 + 0x1C2) : (temp_18 + 0x195);
    func_0044D3D0(temp_16, func_004C7960(temp_16), temp_21);
    var_8 = arg1 + 0xC2;
    if (M2C_FIELD(arg1, s8 *, 0xC2) == 0) {
        var_8 = temp_18 + 0x12F;
        if (M2C_FIELD(temp_18, s8 *, 0x12F) == 0) {
            func_004C9058(&sp230, &D_0060EA28, temp_18 + 0x110, temp_18 + 0x162, var_8);
            var_8 = &sp230;
        }
    }
    func_004C9058(m2c_sp, &D_0060EA30, temp_21, &D_0060EA40, var_8, temp_20, arg1, temp_21);
    func_0044D3D0(m2c_sp, func_004C7960(m2c_sp), &sp200);
    if (M2C_FIELD(temp_18, s32 *, 0x100) != 0) {
        func_00433C68(arg0, temp_18 + 0x110, temp_18 + 0x162, &sp290);
        var_16 = temp_18 + 0x210;
        if (sp290 != NULL) {
            M2C_FIELD(temp_18, s32 *, 0x1B8) = (s32) M2C_FIELD(sp290, s32 *, 4);
            M2C_FIELD(temp_18, s32 *, 0x1BC) = (s32) M2C_FIELD(sp290, s32 *, 0);
            goto block_6;
        }
    } else {
block_6:
        var_16 = temp_18 + 0x210;
    }
    func_0042E098(arg0, var_16, &D_0060EA78);
    func_0042E098(arg0, var_16, &D_0060EA80);
    func_0042E098(arg0, var_16, temp_20);
    if (M2C_FIELD(arg1, s8 *, 0xC2) != 0) {
        func_0042E098(arg0, var_16, &D_0060EA90);
        func_0042E098(arg0, var_16, arg1 + 0xC2);
    } else if (M2C_FIELD(temp_18, s8 *, 0x12F) != 0) {
        func_0042E098(arg0, var_16, &D_0060EAA0);
        func_0042E098(arg0, var_16, temp_18 + 0x12F);
    } else {
        func_0042E098(arg0, var_16, &D_0060EAB0);
        func_0042E098(arg0, var_16, temp_18 + 0x110);
        func_0042E098(arg0, var_16, &D_0060EAB8);
        func_0042E098(arg0, var_16, temp_18 + 0x162);
    }
    if (M2C_FIELD(temp_18, s32 *, 0x1B8) != 0) {
        func_0042E098(arg0, var_16, &D_0060EAC0);
        func_0042E0F0(arg0, var_16, M2C_FIELD(temp_18, s32 *, 0x1B8));
    }
    temp_16_2 = temp_18 + 0x210;
    if (M2C_FIELD(temp_18, s32 *, 0x1BC) != 0) {
        func_0042E098(arg0, temp_16_2, &D_0060EAD0);
        func_0042E0F0(arg0, temp_16_2, M2C_FIELD(temp_18, s32 *, 0x1BC));
    }
    temp_16_3 = temp_18 + 0x210;
    func_0042E098(arg0, temp_16_3, &D_0060EAE0);
    func_0042E098(arg0, temp_16_3, &sp200);
    if (M2C_FIELD(temp_18, s32 *, 0x10C) == 1) {
        func_0042E098(arg0, temp_16_3, &D_0060EAF0);
    }
    func_0042E098(arg0, temp_16_3, &D_0060EB00);
    func_0042E0F0(arg0, temp_16_3, (s32) func_002A0A10(M2C_FIELD(temp_18, u16 *, 0x224)));
    func_0042E098(arg0, temp_16_3, &D_0060EB08);
    func_0042E0F0(arg0, temp_16_3, M2C_FIELD(temp_18, s32 *, 0x488));
    func_0042E098(arg0, temp_16_3, &D_0060EB18);
    func_0042E098(arg0, temp_16_3, &D_007A73C8);
    func_0042E098(arg0, temp_16_3, &D_0060EB28);
    func_0042E0F0(arg0, temp_16_3, M2C_FIELD(temp_18, s32 *, 0x48C));
    func_0042E098(arg0, temp_16_3, &D_0060EB38);
    func_0042E098(arg0, temp_16_3, &D_0060EB40);
    return 0;
}
