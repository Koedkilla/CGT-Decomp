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

s32 func_00452ED0(); /* extern */
M2C_UNK func_00453730();                            /* extern */
M2C_UNK func_00453738();                            /* extern */
s32 func_004539C0();                                /* extern */
M2C_UNK func_00453CA0();                      /* extern */
M2C_UNK func_004C7374();    /* extern */
extern s32 D_007A8928;
extern s32 D_007A8930;
extern s32 D_007A8934;

void *func_00453B28(void) {
    s32 temp_2;
    void *temp_16;

    func_00453730();
    temp_2 = func_004539C0();
    if (temp_2 != -1) {
        temp_16 = *(s32 *)((temp_2 * 4) + D_007A8928);
        func_004C7374(temp_16, 0, 0x128);
        M2C_FIELD(temp_16, s32 *, 4) = temp_2;
        M2C_FIELD(temp_16, s32 *, 0) = 1;
        M2C_FIELD(temp_16, s32 *, 8) = (s32) D_007A8934;
        D_007A8934 += 1;
        M2C_FIELD(temp_16, s32 *, 0xC8) = -1;
        M2C_FIELD(temp_16, s32 *, 0xC) = 0;
        M2C_FIELD(temp_16, s32 *, 0x10) = 0;
        M2C_FIELD(temp_16, s32 *, 0x14) = 0;
        M2C_FIELD(temp_16, s32 *, 0x18) = 0;
        M2C_FIELD(temp_16, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_16, s16 *, 0x20) = 0;
        M2C_FIELD(temp_16, s32 *, 0x24) = 0;
        M2C_FIELD(temp_16, s32 *, 0x28) = 0;
        M2C_FIELD(temp_16, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_16, s32 *, 0x30) = 0;
        M2C_FIELD(temp_16, s32 *, 0x34) = 0;
        M2C_FIELD(temp_16, s32 *, 0x38) = 0;
        M2C_FIELD(temp_16, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_16, s32 *, 0x40) = 0;
        M2C_FIELD(temp_16, s32 *, 0x44) = -1;
        M2C_FIELD(temp_16, s32 *, 0x48) = 0;
        M2C_FIELD(temp_16, s32 *, 0xAC) = 0;
        M2C_FIELD(temp_16, s32 *, 0xB0) = 0;
        M2C_FIELD(temp_16, s32 *, 0xB4) = 0;
        M2C_FIELD(temp_16, s32 *, 0xB8) = 0;
        M2C_FIELD(temp_16, s32 *, 0xBC) = 0;
        M2C_FIELD(temp_16, s32 *, 0xC0) = 0;
        M2C_FIELD(temp_16, s32 *, 0xC4) = 0;
        M2C_FIELD(temp_16, s32 *, 0xCC) = 0;
        M2C_FIELD(temp_16, s32 *, 0xD0) = 0;
        M2C_FIELD(temp_16, s32 *, 0xD4) = 0;
        M2C_FIELD(temp_16, s32 *, 0xF0) = 0;
        M2C_FIELD(temp_16, s32 *, 0xF8) = 0;
        M2C_FIELD(temp_16, s32 *, 0xFC) = 0;
        M2C_FIELD(temp_16, s32 *, 0x100) = 0;
        M2C_FIELD(temp_16, s32 *, 0x120) = 0;
        M2C_FIELD(temp_16, s32 *, 0x11C) = 0x1F4;
        M2C_FIELD(temp_16, s16 *, 0x124) = 0x50;
        if ((func_00452ED0(temp_16, temp_16 + 0x4C, 0x800, 0x1000, 0x1F4, 0x50) != 0) && (func_00452ED0(temp_16, temp_16 + 0x6C, 0x800, 0x800) != 0)) {
            D_007A8930 += 1;
            func_00453738();
            return temp_16;
        }
        func_00453CA0(temp_16);
        goto block_5;
    }
block_5:
    func_00453738();
    return NULL;
}
