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

M2C_UNK func_002A06C0();     /* extern */
M2C_UNK func_002A0890();     /* extern */
M2C_UNK func_004C7374();    /* extern */
s32 func_004F83F0();                             /* extern */
extern M2C_UNK D_0061DCF8;
extern M2C_UNK D_0061E188;
extern M2C_UNK D_0061E1A0;
extern M2C_UNK D_0061E1C8;

s32 func_004FDF88(void *arg0, void *arg1) {
    s8 temp_4;
    u32 temp_20;
    u64 temp_21;
    void *temp_16;
    void *temp_16_2;
    void *temp_19;

    temp_4 = M2C_FIELD(arg0, s8 *, 0);
    temp_20 = (u32) M2C_FIELD(arg0, s8 *, 1) >> 2;
    switch (temp_4) {                               /* irregular */
    case 3:
        temp_16 = arg1 + 0x3F4;
        func_004C7374(temp_16, 0, 4);
        func_002A06C0(temp_16, arg0 + 2, 4);
        func_002A0890(7, &D_0061E188, func_004F83F0(M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0x3F4)) & (0xFFFF0000U >> 0x20)));
        break;
    case 6:
        temp_16_2 = arg1 + 0x3F8;
        func_004C7374(temp_16_2, 0, 4);
        temp_19 = arg1 + 0x3FC;
        temp_21 = 0xFFFF0000U >> 0x20;
        func_004C7374(temp_19, 0, 4);
        func_002A06C0(temp_16_2, arg0 + 2, 4);
        func_002A0890(7, &D_0061E1A0, func_004F83F0(M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0x3F8)) & temp_21));
        if ((s32) temp_20 >= 2) {
            func_002A06C0(temp_19, arg0 + 6, 4);
            func_002A0890(7, &D_0061E1C8, func_004F83F0(M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0x3FC)) & temp_21));
        }
        func_002A0890(7, &D_0061DCF8);
        break;
    }
    return 0;
}
