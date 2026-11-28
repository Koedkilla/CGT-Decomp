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
M2C_UNK func_00299800();                      /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920();                         /* extern */
M2C_UNK func_002B00B8();                      /* extern */
M2C_UNK func_002CC048();                      /* extern */

void func_002B6E58(void *arg0) {
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_17 = func_002A48C8();
    temp_2 = M2C_FIELD(arg0, s32 *, 0xC) - 1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_2;
    if (temp_2 == 0) {
        func_002CC048(arg0);
        temp_3 = M2C_FIELD(arg0, void **, 0x14);
        if (temp_3 != NULL) {
            M2C_FIELD(temp_3, void ***, 0x18) = (void **) M2C_FIELD(arg0, void ***, 0x18);
        }
        *M2C_FIELD(arg0, void ***, 0x18) = M2C_FIELD(arg0, void **, 0x14);
        temp_3_2 = M2C_FIELD(arg0, void **, 8);
        temp_2_2 = M2C_FIELD(temp_3_2, s32 *, 0x30) - 1;
        M2C_FIELD(temp_3_2, s32 *, 0x30) = temp_2_2;
        if (temp_2_2 == 0) {
            func_002B00B8(M2C_FIELD(arg0, void **, 8));
        }
        temp_3_3 = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32, void *, s32, M2C_UNK), 0xCC)(temp_3_3, (0x8020 << 0x10) | 0x6932, m2c_sp, 2, M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0)));
        func_00299800(arg0);
    }
    func_002A4920(temp_17);
}
