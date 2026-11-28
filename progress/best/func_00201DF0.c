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
M2C_UNK func_001B22D0(); /* extern */
M2C_UNK func_001B2BF0();                   /* extern */
M2C_UNK func_001B2C48();          /* extern */
M2C_UNK func_001C62C0();     /* extern */
M2C_UNK func_001C6B68();                      /* extern */
M2C_UNK func_001C6C58();                      /* extern */
s32 func_001DEB90();                          /* extern */
s32 func_0022E888();                          /* extern */
void *func_00317658();              /* extern */
void *func_003192A0();                      /* extern */
s32 func_004BDB00();                             /* extern */
f32 func_004C34A8();                      /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_00554470;
extern M2C_UNK D_005545E8;
extern s8 D_0055F920;
extern M2C_UNK D_0062CDE0;

void func_00201DF0(void *arg0) {
    M2C_UNK sp10;
    s32 sp1C;
    s32 sp24;
    u16 sp34;
    s8 sp36;
    s32 sp3C;
    s128 sp50;
    s128 sp60;
    s32 var_18;
    void **var_17;
    void *temp_16;
    void *temp_4;
    void *temp_4_2;
    void *var_16;

    var_18 = 0;
    var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
    var_17 = m2c_sp;
    if (var_16 != NULL) {
        do {
            if ((M2C_FIELD(var_16, s32 *, 4) != M2C_FIELD(arg0, s32 *, 0xC)) && (M2C_FIELD(var_16, u8 *, 0x11) == D_0055F920) && (func_0022E888(var_16) != 0) && (func_001DEB90(var_16) == 0) && (var_18 < 4)) {
                temp_4 = M2C_FIELD(func_003192A0(D_0055F9C0, M2C_FIELD(arg0, s32 *, 0xC)), void **, 0x2C);
                if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                    sp50 = M2C_FIELD(temp_4, s128 *, 0x110);
                } else {
                    func_00548A68(temp_4, &sp50);
                }
                temp_4_2 = M2C_FIELD(var_16, void **, 0x2C);
                if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                    sp60 = M2C_FIELD(temp_4_2, s128 *, 0x110);
                } else {
                    func_00548A68(temp_4_2, &sp60);
                }
                if (func_004C34A8(sp50, sp60) < 360000.0f) {
                    *var_17 = var_16;
                    var_18 += 1;
                    var_17 += 4;
                }
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
        } while (var_16 != NULL);
    }
    if (var_18 > 0) {
        temp_16 = *(m2c_sp + (func_004BDB00(var_18) * 4));
        func_001B2BF0(&sp10);
        sp1C = M2C_FIELD(temp_16, s32 *, 4);
        sp24 = 0x1F4;
        sp34 = M2C_FIELD((&D_005545E8 + (D_00554470 * 4)), u16 *, 2);
        sp36 = -2;
        sp3C = 1;
        func_001B22D0(&D_0062CDE0, &sp10, 0x1F4, 1, -2);
        func_001C6C58(temp_16);
        func_001C62C0(temp_16, func_003192A0(D_0055F9C0, M2C_FIELD(arg0, s32 *, 0xC)), 4);
        func_001C6B68(temp_16);
        func_001B2C48(&sp10, 2);
    }
}
