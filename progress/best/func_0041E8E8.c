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
s32 func_00347AE8();                             /* extern */
s32 func_00347B08();                             /* extern */
M2C_UNK func_00376EB8(); /* extern */
M2C_UNK func_00379B30();                      /* extern */
s32 func_003E35D8();                    /* extern */
s32 func_003E3608();                        /* extern */
void *func_00404170();                  /* extern */
void *func_00404190();                      /* extern */
M2C_UNK func_0041E4D0();            /* extern */
M2C_UNK func_0041E5C8();                 /* extern */
M2C_UNK func_0041E620();                 /* extern */
M2C_UNK func_0041E6A0();            /* extern */
M2C_UNK func_0041E720();                      /* extern */
M2C_UNK func_0041E728();       /* extern */
s32 func_004BD510();                             /* extern */
M2C_UNK func_004BD548();                    /* extern */
M2C_UNK func_004C5F08();              /* extern */
extern s32 D_0057A6E4;
extern M2C_UNK D_0060D6D0;

void func_0041E8E8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 sp10;
    u32 sp14;
    u32 sp18;
    u32 sp1C;
    u32 sp20;
    u32 sp24;
    u32 sp28;
    u32 sp2C;
    u32 sp30;
    u32 sp34;
    u32 sp38;
    u32 sp3C;
    u32 sp40;
    u32 sp44;
    f32 temp_f2;
    f32 temp_f3;
    s32 temp_19;
    s32 temp_2_3;
    s32 temp_4_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    func_00379B30(m2c_sp);
    M2C_FIELD(arg0, f32 *, 0x40) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 1.0f;
    func_00376EB8(&sp10, 4, 1, arg1);
    M2C_FIELD(arg0, u32 *, 0x10) = sp10;
    if (sp10 >= 2U) {
        func_00376EB8(&sp14, 4, 1, arg1);
    }
    func_00376EB8(arg0 + 0x14, 4, 1, arg1);
    func_00376EB8(arg0 + 0x18, 4, 1, arg1);
    func_00376EB8(arg0 + 0x1C, 4, 1, arg1);
    func_00376EB8(&sp18, 4, 1, arg1);
    func_00376EB8(&sp1C, 4, 1, arg1);
    func_00376EB8(&sp20, 4, 1, arg1);
    func_00376EB8(&sp24, 4, 1, arg1);
    func_00376EB8(&sp28, 4, 1, arg1);
    func_00376EB8(arg0 + 0x28, 4, 1, arg1);
    func_00376EB8(&sp2C, 4, 1, arg1);
    func_00376EB8(&sp2C, 4, 1, arg1);
    func_00376EB8(&sp30, 4, 1, arg1);
    temp_2 = func_00404190(func_00347AE8(M2C_FIELD(arg0, s32 *, 0)), sp30);
    M2C_FIELD(arg0, void **, 0x3C) = temp_2;
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(arg0, void **, 0x3C);
        if (temp_3 != func_00404170(func_00347AE8(M2C_FIELD(arg0, s32 *, 0)), 0)) {
            M2C_FIELD(temp_3, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x4C) | 9);
        } else {
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
    }
    func_00376EB8(arg0 + 0x40, 4, 1, arg1);
    func_00376EB8(arg0 + 0x44, 4, 1, arg1);
    func_00376EB8(&sp34, 4, 1, arg1);
    func_00376EB8(&sp38, 4, 1, arg1);
    func_00376EB8(&sp3C, 4, 1, arg1);
    func_00376EB8(&sp40, 4, 1, arg1);
    temp_f2 = fabsf(M2C_BITWISE(f32, sp34));
    temp_f3 = fabsf(M2C_BITWISE(f32, sp38));
    sp34 = M2C_BITWISE(u32, temp_f2);
    sp38 = M2C_BITWISE(u32, temp_f3);
    if (M2C_BITWISE(f32, sp3C) < temp_f2) {
        sp3C = M2C_BITWISE(u32, temp_f2);
    }
    if (M2C_BITWISE(f32, sp40) < temp_f3) {
        sp40 = M2C_BITWISE(u32, temp_f3);
    }
    M2C_FIELD(arg0, u32 *, 4) = sp3C;
    M2C_FIELD(arg0, u32 *, 8) = sp40;
    temp_19 = func_004BD510(D_0057A6E4);
    M2C_FIELD(arg0, u32 *, 0x50) = sp1C;
    M2C_FIELD(arg0, u32 *, 0x4C) = sp24;
    func_0041E728(arg0, arg1, arg2, arg3);
    func_0041E620(arg0, arg1);
    if (M2C_FIELD(arg0, u32 *, 0x10) == 5) {
        func_0041E5C8(arg0, arg1);
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x10) >= 5U) {
        func_0041E4D0(arg0, arg1, sp10);
    }
    func_0041E6A0(arg0, arg1, sp10);
    func_0041E720(arg0);
    if (arg4 & 1) {
        M2C_FIELD(arg0, void **, 0x24) = func_00404170(func_00347AE8(M2C_FIELD(arg0, s32 *, 0)), 0);
    } else {
        temp_2_2 = func_00404190(func_00347AE8(M2C_FIELD(arg0, s32 *, 0)), M2C_FIELD(arg0, u32 *, 0x1C));
        M2C_FIELD(arg0, void **, 0x24) = temp_2_2;
        if (temp_2_2 == NULL) {
            M2C_FIELD(arg0, void **, 0x24) = func_00404170(func_00347AE8(M2C_FIELD(arg0, s32 *, 0)), 0);
        }
        temp_3_2 = M2C_FIELD(arg0, void **, 0x24);
        if (M2C_FIELD(temp_3_2, s32 *, 0x4C) & 0x80) {
            func_004C5F08(&D_0060D6D0, M2C_FIELD(temp_3_2, s32 *, 4));
            temp_4 = M2C_FIELD(arg0, void **, 0x24);
            M2C_FIELD(temp_4, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x4C) & ~0x80);
        }
    }
    temp_2_3 = func_003E3608(func_00347B08(M2C_FIELD(arg0, s32 *, 0)), M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0x20) = temp_2_3;
    if (temp_2_3 == 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = func_003E35D8(func_00347B08(M2C_FIELD(arg0, s32 *, 0)), 0);
    }
    temp_4_2 = D_0057A6E4;
    if (sp10 >= 3U) {
        func_00376EB8(&sp44, 4, 1, arg1);
        M2C_FIELD(arg0, u32 *, 0x30) = sp44;
        func_00376EB8(&sp44, 4, 1, arg1);
        M2C_FIELD(arg0, u32 *, 0x34) = sp44;
    }
    func_004BD548(temp_4_2, temp_19);
}
