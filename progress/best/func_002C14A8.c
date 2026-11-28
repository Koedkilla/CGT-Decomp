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
M2C_UNK func_0029F768();                         /* extern */
s32 func_002A09D8();                         /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920();                         /* extern */
M2C_UNK func_002AFFE0();                      /* extern */
void *func_002C0C18();              /* extern */
extern M2C_UNK D_0055D498;
extern s64 D_0055E220;
extern M2C_UNK D_0055E230;
extern M2C_UNK D_0055E310;

void func_002C14A8(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_19;
    s32 temp_3_6;
    s32 temp_4;
    u16 temp_3;
    u16 var_2;
    void *temp_2;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4_2;

    temp_19 = func_002A48C8();
    temp_2 = func_002C0C18(arg0, arg1, m2c_sp);
    if (temp_2 != NULL) {
        if (func_002A09D8(M2C_UNALIGNED32(M2C_FIELD(arg2, M2C_UNK *, 4))) == M2C_FIELD(temp_2, s32 *, 0x78)) {
            temp_3 = M2C_FIELD(temp_2, u16 *, 0x8A);
            var_2 = temp_3 | 1;
            if (!(temp_3 & 1) || (var_2 = temp_3 | 1, (((u16) M2C_FIELD(temp_2, u16 *, 0x88) < 3U) != 0))) {
                M2C_FIELD(temp_2, u16 *, 0x8A) = var_2;
                func_002A4920(temp_19);
                return;
            }
            temp_3_2 = M2C_FIELD(temp_2, void **, 0);
            if (temp_3_2 != NULL) {
                M2C_FIELD(temp_3_2, void ***, 4) = (void **) M2C_FIELD(temp_2, void ***, 4);
            }
            *M2C_FIELD(temp_2, void ***, 4) = M2C_FIELD(temp_2, void **, 0);
            M2C_FIELD(temp_2, s32 *, 0x98) = 0;
            temp_3_3 = M2C_FIELD(temp_2, void **, 0x9C);
            if (temp_3_3 != NULL) {
                M2C_FIELD(temp_3_3, void ***, 0xA0) = (void **) M2C_FIELD(temp_2, void ***, 0xA0);
            }
            *M2C_FIELD(temp_2, void ***, 0xA0) = M2C_FIELD(temp_2, void **, 0x9C);
            temp_3_4 = (M2C_FIELD(temp_2, s32 *, 0x30) * 8) + &D_0055D498;
            M2C_FIELD(temp_3_4, u16 *, 4) = (u16) (M2C_FIELD(temp_3_4, u16 *, 4) - 1);
            temp_3_5 = M2C_FIELD(temp_2, void **, 8);
            if (temp_3_5 == NULL) {
                M2C_FIELD(((M2C_FIELD(temp_2, u16 *, 0x88) * 8) + &D_0055E230), void ***, 4) = (void **) M2C_FIELD(temp_2, void ***, 0xC);
            } else {
                M2C_FIELD(temp_3_5, void ***, 0xC) = (void **) M2C_FIELD(temp_2, void ***, 0xC);
            }
            *M2C_FIELD(temp_2, void ***, 0xC) = M2C_FIELD(temp_2, void **, 8);
            D_0055E220 -= 1;
            func_002A4920(temp_19);
            M2C_FIELD(&D_0055E310, s64 *, 0x1E8) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x1E8) + 1);
            temp_4 = M2C_FIELD(temp_2, s32 *, 0x8C);
            if (temp_4 != 0) {
                func_0029F768(temp_4);
            }
            temp_4_2 = M2C_FIELD(temp_2, void **, 0x10);
            if (temp_4_2 != NULL) {
                temp_3_6 = M2C_FIELD(temp_4_2, s32 *, 0x38);
                if (temp_3_6 < 2) {
                    func_002AFFE0(temp_4_2);
                } else {
                    M2C_FIELD(temp_4_2, s32 *, 0x38) = (s32) (temp_3_6 - 1);
                }
            }
            func_00299800(temp_2);
            return;
        }
        goto block_4;
    }
block_4:
    func_002A4920(temp_19);
}
