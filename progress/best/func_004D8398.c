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

M2C_UNK func_004D56E0();            /* extern */
s32 func_004D56F0();                         /* extern */
s32 func_004D7C40();                         /* extern */
M2C_UNK func_004D7C68();                            /* extern */
M2C_UNK func_004D7F20(); /* extern */
M2C_UNK func_004D8120(); /* extern */
M2C_UNK func_004DC3F0();                            /* extern */
M2C_UNK func_004DC440();                            /* extern */
extern s32 D_0057BF94;
extern M2C_UNK D_007F5240;
extern M2C_UNK D_007F5A40;
extern M2C_UNK D_007F6240;
extern M2C_UNK D_007F6A40;
extern M2C_UNK func_004D8698;
extern M2C_UNK func_004D87A8;
extern M2C_UNK func_004D8910;
extern M2C_UNK func_004D8B30;

void func_004D8398(void) {
    s32 temp_7;
    void *temp_5;

    func_004DC3F0();
    if (D_0057BF94 != 0) {
        func_004DC440();
        return;
    }
    D_0057BF94 = 1;
    func_004DC440();
    func_004D7C68();
    func_004DC3F0();
    temp_7 = (s32) &D_007F6240 | 0x20000000;
    M2C_FIELD(&D_007F6A40, s32 *, 0x20) = 0x20;
    M2C_FIELD(&D_007F6A40, s32 *, 0) = 1;
    M2C_FIELD(&D_007F6A40, s32 *, 0x14) = (s32) ((s32) &D_007F5A40 | 0x20000000);
    M2C_FIELD(&D_007F6A40, s32 *, 4) = (s32) ((s32) &D_007F5240 | 0x20000000);
    M2C_FIELD(&D_007F6A40, s32 *, 0x1C) = temp_7;
    M2C_FIELD(&D_007F6A40, s32 *, 8) = 0x20;
    M2C_FIELD(&D_007F6A40, s32 *, 0xC) = 0;
    M2C_FIELD(&D_007F6A40, s32 *, 0x10) = 0;
    M2C_FIELD(&D_007F6A40, s32 *, 0x18) = 0x20;
    M2C_FIELD(&D_007F6A40, s32 *, 0x24) = 0;
    func_004D7F20(0x80000008, &func_004D8698, &D_007F6A40, temp_7, &D_007F6A40);
    func_004D7F20(0x80000009, &func_004D8910, &D_007F6A40);
    func_004D7F20(0x8000000A, &func_004D8B30, &D_007F6A40);
    func_004D7F20(0x8000000C, &func_004D87A8, &D_007F6A40);
    func_004DC440();
    if (func_004D56F0(0x80000002) == 0) {
        temp_5 = &D_007F5240 + 0x40;
        M2C_FIELD(temp_5, s32 *, 0xC) = 1;
        func_004D8120(0x80000002, temp_5, 0x10, 0, 0, 0);
        do {

        } while (func_004D7C40(0) == 0);
        func_004D56E0(0x80000002, 1);
    }
}
