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
M2C_UNK func_0013D3B8(); /* extern */
M2C_UNK func_00181698();                      /* extern */
M2C_UNK func_001D09A0();     /* extern */
s32 func_001D0E18();         /* extern */
M2C_UNK func_0022ED68(); /* extern */
M2C_UNK func_00481AA0();       /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_00552E58;
extern void *D_0055F988;
extern void *D_0055F9CC;

void func_001FD728(void *arg0) {
    s128 sp30;
    s128 sp40;
    s32 temp_16;
    s32 temp_8;
    s32 var_2;
    s32 var_2_2;
    u64 temp_6;
    u64 temp_6_2;
    u64 temp_6_3;
    u64 temp_6_4;
    void *temp_18;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_7;

    temp_18 = M2C_FIELD(arg0, void **, 0xDD4);
    if (temp_18 != NULL) {
        if (!(((s32) M2C_FIELD(temp_18, s32 *, 0x50) >> 5) & 1)) {
            func_00181698(temp_18);
            var_2 = 0x4B0;
            if (((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x37) & 1) {
                var_2 = 0x258;
            }
            M2C_FIELD(temp_18, s32 *, 0x134) = var_2;
        }
        if (func_001D0E18(temp_18, arg0, 0) != 1) {
            temp_16 = M2C_FIELD(arg0, s32 *, 0x1060);
            if (temp_16 != 0) {
                func_00481AA0(temp_16, 0x4B, 0x3F000000);
                func_00481AA0(temp_16, 0x4C, 0x3F000000);
                func_00481AA0(temp_16, 0x4D, 0x3F000000);
                func_00481AA0(temp_16, 0x4E, 0x3F000000);
                func_00481AA0(temp_16, 0x4F, 0x3F000000);
            }
            if (((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x37) & 1) {
                temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xDD4), void **, 0x2C);
                if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                    sp40 = M2C_FIELD(temp_4, s128 *, 0x110);
                } else {
                    func_00548A68(temp_4, &sp40);
                }
                temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32, M2C_UNK, s128 *, M2C_UNK, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0xE8), D_00552E58, 0xC, &sp40, 0, -1, 0, D_0055F9CC, 0x43FA0000, 0x3F800000);
                func_0022ED68(arg0, m2c_sp, 2, sp40, 8, 0x1F4, 1000.0f, arg0, 2);
            }
            temp_5 = M2C_FIELD(arg0, void **, 0x480);
            M2C_FIELD(arg0, u64 *, 0x1378) = (u64) (M2C_FIELD(arg0, u64 *, 0x1378) & 0xFFFBFFFF);
            var_2_2 = 0;
            M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) & 0x80000002);
            if (temp_5 != NULL) {
                var_2_2 = M2C_FIELD(temp_5, s32 *, 0x3E8) != 2;
            }
            if (var_2_2 != 0) {
                M2C_FIELD(arg0, void **, 0xDD4) = NULL;
            } else {
                func_001D09A0(temp_18, arg0, 0);
                temp_7 = arg0 + 0x10C0;
                if (M2C_FIELD(arg0, s32 *, 0x10CC) != 0) {
                    temp_6 = M2C_FIELD(temp_7, u64 *, 0x50);
                    temp_8 = (0xBFFFFFFF << 5) | 0x1F;
                    M2C_FIELD(temp_7, s32 *, 0x10) = (s32) M2C_FIELD(temp_7, s32 *, 0x30);
                    temp_6_2 = (temp_6 & ((0xBFFFFFFF * 4) | 3)) | (((temp_6 >> 0x24) & 0xFF & 1) << 0x20);
                    M2C_FIELD(temp_7, s128 *, 0x20) = (s128) M2C_FIELD(temp_7, s128 *, 0x40);
                    temp_6_3 = (temp_6_2 & ((0xBFFFFFFF * 0x10) | 0xF)) | (((temp_6_2 >> 0x25) & 0xFF & 1) << 0x22);
                    temp_6_4 = (temp_6_3 & temp_8) | (((temp_6_3 >> 0x26) & 0xFF & 1) << 0x23);
                    M2C_FIELD(temp_7, u64 *, 0x50) = temp_6_4;
                    func_0013D3B8(arg0, 0, temp_6_4, temp_7, temp_8);
                }
            }
        } else {
            temp_4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xDD4), void **, 0x2C);
            if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                sp30 = M2C_FIELD(temp_4_2, s128 *, 0x110);
            } else {
                func_00548A68(temp_4_2, &sp30);
            }
            if (((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x37) & 1) {
                temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, M2C_UNK, s128 *, M2C_UNK, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0xE8), D_00552E58, 0xC, &sp30, 0, -1, 0, D_0055F9CC, 0x43FA0000, 0x3F800000);
                func_0022ED68(arg0, m2c_sp, 2, sp30, 8, 0x1F4, 1000.0f, arg0, 2);
            } else {
                func_0022ED68(arg0, m2c_sp, 0x1F4, sp30, 8, 0x1F4, 500.0f, arg0, 0);
            }
            M2C_FIELD(arg0, void **, 0xDD4) = NULL;
            M2C_FIELD(arg0, s64 *, 0x1110) = (s64) (M2C_FIELD(arg0, s64 *, 0x1110) & ((0xBFFFFFFF << 5) | 0x1F));
            M2C_FIELD(arg0, s32 *, 0x10C8) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
        }
    }
}
