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

M2C_UNK func_00116EA0(void *, s128 *);              /* extern */
M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_00548A68(void *, s128 *);              /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;
extern u32 D_006233E4;
extern u32 D_006233E8;
extern M2C_UNK D_00636278;

void func_001EFDD8(void *arg0) {
    s128 sp20;
    s32 temp_4;
    u32 temp_2;
    u32 temp_2_2;
    u8 temp_3;
    void *temp_4_2;

    if (!(M2C_FIELD(arg0, s32 *, 0xF00) & 0x01000000)) {
        temp_4 = M2C_FIELD(arg0, u8 *, 0x11) ^ D_0055F920;
        if (temp_4 == 0) {
            temp_2 = M2C_FIELD(D_0055F988, u32 *, 0x14);
            if (temp_2 >= (u32) (D_006233E4 + 0x4E20)) {
                D_006233E4 = temp_2;
                goto block_7;
            }
        } else if (temp_4 != 0) {
            temp_2_2 = M2C_FIELD(D_0055F988, u32 *, 0x14);
            if (temp_2_2 >= (u32) (D_006233E8 + 0x1388)) {
                D_006233E8 = temp_2_2;
block_7:
                temp_3 = M2C_FIELD(arg0, u8 *, 0x11);
                if (temp_3 != D_0055F920) {
                    if (*(temp_3 + &D_00636278) != 0) {
                        temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
                        if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                            sp20 = M2C_FIELD(temp_4_2, s128 *, 0x110);
                        } else {
                            func_00548A68(temp_4_2, &sp20);
                        }
                        func_00116EA0(arg0, &sp20);
                    }
                }
                goto block_14;
            }
        } else {
block_14:
            if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
                func_001F0068(arg0, 0xA15, 0xA15, 1, 1, 0, 0, 0, 0, 0, 7, 0);
            }
        }
    }
}
