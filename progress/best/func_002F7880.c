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
M2C_UNK func_00348F40();                /* extern */
M2C_UNK func_00352948();                /* extern */
M2C_UNK func_004BD8B8();                         /* extern */
M2C_UNK func_005488A8();          /* extern */
M2C_UNK func_005488C8();          /* extern */
M2C_UNK func_00549450();           /* extern */
M2C_UNK func_005496D8();          /* extern */
extern M2C_UNK D_006362A0;
extern M2C_UNK D_00637060;
extern M2C_UNK D_007F3D38;

void func_002F7880(void *arg0) {
    void *sp0;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    void *temp_17;
    void *temp_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x204);
    if (temp_4 != 0) {
        func_00348F40(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0x204) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x258);
    if (temp_4_2 != 0) {
        func_00352948(temp_4_2, 3);
        M2C_FIELD(arg0, s32 *, 0x258) = 0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x94);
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
    func_005488A8(&D_00637060, 0x10);
    func_005488C8(&D_006362A0, 0x10);
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_4_3 != 0) {
        func_004BD8B8(temp_4_3);
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    }
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0x98);
    if (temp_4_4 != 0) {
        func_004BD8B8(temp_4_4);
    }
    temp_4_5 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_4_5 != 0) {
        func_004BD8B8(temp_4_5);
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1FC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1FC) & ~0x20);
    func_005496D8(&D_007F3D38, 0x10);
}
